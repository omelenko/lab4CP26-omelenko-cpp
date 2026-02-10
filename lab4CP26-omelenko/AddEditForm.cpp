#include "AddEditForm.h"

namespace lab4CP26omelenko {

    void AddEditForm::button1_Click(System::Object^ sender, System::EventArgs^ e) {
        Decimal price;
        String^ priceStr = textBox5->Text->Replace(".", ",");
        if (!Decimal::TryParse(priceStr, price)) {
            price = 0;
        }

        CurrentCar = gcnew Car();
        CurrentCar->Id = this->_carId;
        CurrentCar->Type = textBox1->Text;
        CurrentCar->Model = textBox2->Text;
        CurrentCar->Manufacturer = textBox3->Text;
        CurrentCar->Provider = textBox4->Text;
        CurrentCar->Price = price;

        if (String::IsNullOrWhiteSpace(CurrentCar->Model)) {
            MessageBox::Show(L"Будь ласка, введіть модель автомобіля.");
            return;
        }

        this->DialogResult = System::Windows::Forms::DialogResult::OK;
        this->Close();
    }

    void AddEditForm::button2_Click(System::Object^ sender, System::EventArgs^ e) {
        this->DialogResult = System::Windows::Forms::DialogResult::Cancel;
        this->Close();
    }
}