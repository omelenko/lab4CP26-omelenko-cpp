#include "Form1.h"

using namespace MySql::Data::MySqlClient;
using namespace System::Data;

namespace lab4CP26omelenko 
{
    void Form1::LoadCars() 
    {
        MySqlConnection^ conn = gcnew MySqlConnection(connStr);
        try 
        {
            conn->Open();
            String^ sql = "SELECT * FROM cars";
            if (!String::IsNullOrWhiteSpace(textBox1->Text)) 
            {
                sql = "SELECT * FROM cars WHERE Model LIKE @search OR Manufacturer LIKE @search";
            }

            MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);
            if (!String::IsNullOrWhiteSpace(textBox1->Text)) 
            {
                cmd->Parameters->AddWithValue("@search", "%" + textBox1->Text + "%");
            }

            MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(cmd);
            DataTable^ dt = gcnew DataTable();
            adapter->Fill(dt);
            dataGridView1->DataSource = dt;
        }
        catch (Exception^ ex) 
        {
            MessageBox::Show("Помилка завантаження: " + ex->Message);
        }
        finally 
        {
            conn->Close(); 
        }
    }

    void Form1::AddCar(Car^ car) 
    {
        MySqlConnection^ conn = gcnew MySqlConnection(connStr);
        try 
        {
            String^ sql = "INSERT INTO cars (Type, Model, Manufacturer, Provider, Price) VALUES (@t, @m, @man, @p, @pr)";
            MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);
            cmd->Parameters->AddWithValue("@t", car->Type);
            cmd->Parameters->AddWithValue("@m", car->Model);
            cmd->Parameters->AddWithValue("@man", car->Manufacturer);
            cmd->Parameters->AddWithValue("@p", car->Provider);
            cmd->Parameters->AddWithValue("@pr", car->Price);

            conn->Open();
            cmd->ExecuteNonQuery();
        }
        finally 
        { 
            conn->Close(); 
        }
    }

    void Form1::UpdateCar(Car^ car) 
    {
        MySqlConnection^ conn = gcnew MySqlConnection(connStr);
        try 
        {
            String^ sql = "UPDATE cars SET Type=@t, Model=@m, Manufacturer=@man, Provider=@p, Price=@pr WHERE Id=@id";
            MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);
            cmd->Parameters->AddWithValue("@t", car->Type);
            cmd->Parameters->AddWithValue("@m", car->Model);
            cmd->Parameters->AddWithValue("@man", car->Manufacturer);
            cmd->Parameters->AddWithValue("@p", car->Provider);
            cmd->Parameters->AddWithValue("@pr", car->Price);
            cmd->Parameters->AddWithValue("@id", car->Id);

            conn->Open();
            cmd->ExecuteNonQuery();
        }
        finally 
        {
            conn->Close(); 
        }
    }

    void Form1::DeleteCar(Car^ car) 
    {
        MySqlConnection^ conn = gcnew MySqlConnection(connStr);
        try 
        {
            MySqlCommand^ cmd = gcnew MySqlCommand("DELETE FROM cars WHERE Id=@id", conn);
            cmd->Parameters->AddWithValue("@id", car->Id);
            conn->Open();
            cmd->ExecuteNonQuery();
        }
        finally 
        {
            conn->Close(); 
        }
    }

    void Form1::Form1_Load(System::Object^ sender, System::EventArgs^ e)
    {
        MySqlConnection^ conn = gcnew MySqlConnection(connStr);
        try
        {
            conn->Open();

            String^ checkSql = "SELECT COUNT(*) FROM cars";
            MySqlCommand^ checkCmd = gcnew MySqlCommand(checkSql, conn);
            int count = Convert::ToInt32(checkCmd->ExecuteScalar());

            if (count == 0)
            {
                String^ insertSql = "INSERT INTO cars (Type, Model, Manufacturer, Provider, Price) "
                    "VALUES ('Sedan', 'Model S', 'Tesla', 'Tesla Store', 79999.99)";
                MySqlCommand^ insertCmd = gcnew MySqlCommand(insertSql, conn);
                insertCmd->ExecuteNonQuery();
            }

            String^ selectSql = "SELECT * FROM cars";
            MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(selectSql, conn);
            System::Data::DataTable^ dt = gcnew System::Data::DataTable();
            adapter->Fill(dt);

            dataGridView1->DataSource = dt;
        }
        catch (Exception^ ex)
        {
            String^ errorMessage = ex->Message;
            if (ex->InnerException != nullptr) 
            {
                errorMessage += "\nДеталі: " + ex->InnerException->Message;
            }
            MessageBox::Show("СТАЛАСЯ ПОМИЛКА БД: " + errorMessage);
        }
        finally
        {
            if (conn->State == System::Data::ConnectionState::Open) conn->Close();
        }
    }

    void Form1::button1_Click(System::Object^ sender, System::EventArgs^ e)
    {
        AddEditForm^ addForm = gcnew AddEditForm();
        if (addForm->ShowDialog() == System::Windows::Forms::DialogResult::OK)
        {
            AddCar(addForm->CurrentCar);
            LoadCars();
        }
    }

    void Form1::button2_Click(System::Object^ sender, System::EventArgs^ e)
    {
        if (dataGridView1->CurrentRow != nullptr)
        {
            if (dataGridView1->CurrentRow != nullptr) 
            {
                System::Data::DataRowView^ rowView = safe_cast<System::Data::DataRowView^>(dataGridView1->CurrentRow->DataBoundItem);

                Car^ selectedCar = gcnew Car();
                selectedCar->Id = Convert::ToInt32(rowView["Id"]);
                selectedCar->Type = rowView["Type"]->ToString();
                selectedCar->Model = rowView["Model"]->ToString();
                selectedCar->Manufacturer = rowView["Manufacturer"]->ToString();
                selectedCar->Provider = rowView["Provider"]->ToString();
                selectedCar->Price = Convert::ToDecimal(rowView["Price"]);

                AddEditForm^ editForm = gcnew AddEditForm(selectedCar);

                if (editForm->ShowDialog() == System::Windows::Forms::DialogResult::OK)
                {
                    UpdateCar(editForm->CurrentCar);
                    LoadCars();
                }
            }
        }
    }

    void Form1::button4_Click(System::Object^ sender, System::EventArgs^ e) 
    {
        if (dataGridView1->CurrentRow != nullptr) 
        {
            int id = Convert::ToInt32(dataGridView1->CurrentRow->Cells["Id"]->Value);
            Car^ carToDelete = gcnew Car();
            carToDelete->Id = id;

            if (MessageBox::Show("Видалити?", "Увага", MessageBoxButtons::YesNo) == System::Windows::Forms::DialogResult::Yes) 
            {
                DeleteCar(carToDelete);
                LoadCars();
            }
        }
    }


    void Form1::textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e)
    {
        String^ searchText = textBox1->Text->Trim();

        MySqlConnection^ conn = gcnew MySqlConnection(connStr);
        try    
        {
            conn->Open();

            String^ sql = "SELECT * FROM cars";

            if (!String::IsNullOrEmpty(searchText))
            {
                sql = "SELECT * FROM cars WHERE " +
                    "Model LIKE @search OR " +
                    "Type LIKE @search OR " +
                    "Manufacturer LIKE @search OR " +
                    "CAST(Price AS CHAR) LIKE @search";
            }

            MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);

            if (!String::IsNullOrEmpty(searchText))
            {
                cmd->Parameters->AddWithValue("@search", "%" + searchText + "%");
            }

            MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(cmd);
            System::Data::DataTable^ dt = gcnew System::Data::DataTable();
            adapter->Fill(dt);

            dataGridView1->DataSource = dt;
        }
        catch (Exception^ ex)
        {
            System::Diagnostics::Debug::WriteLine("Помилка пошуку: " + ex->Message);
        }
        finally
        {
            if (conn->State == System::Data::ConnectionState::Open) conn->Close();
        }
    }
}