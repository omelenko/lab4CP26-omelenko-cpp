#pragma once
#include "CustomForm.h"
#include "Car.h"

namespace lab4CP26omelenko
{
    using namespace System;
    using namespace System::Windows::Forms;

    public ref class AddEditForm : public CustomForm
    {
    public:
        [System::ComponentModel::DesignerSerializationVisibility(System::ComponentModel::DesignerSerializationVisibility::Hidden)]
        property Car^ CurrentCar;

    private:
        int _carId = 0;

    public:
        AddEditForm(void)
        {
            InitializeComponent();
            this->Text = L"Додати Автомобіль";
            this->_carId = 0;
        }

        AddEditForm(Car^ car)
        {
            InitializeComponent();
            this->Text = L"Редагувати Автомобіль";

            if (car != nullptr) {
                this->_carId = car->Id;
                this->textBox1->Text = car->Type;
                this->textBox2->Text = car->Model;
                this->textBox3->Text = car->Manufacturer;
                this->textBox4->Text = car->Provider;
                this->textBox5->Text = car->Price.ToString();
            }
        }

    private:
        System::Windows::Forms::TextBox^ textBox1;
        System::Windows::Forms::TextBox^ textBox2;
        System::Windows::Forms::TextBox^ textBox3;
        System::Windows::Forms::TextBox^ textBox4;
        System::Windows::Forms::TextBox^ textBox5;
        System::Windows::Forms::Label^ label2;
        System::Windows::Forms::Label^ label3;
        System::Windows::Forms::Label^ label4;
        System::Windows::Forms::Label^ label5;
        System::Windows::Forms::Label^ label6;
        System::Windows::Forms::Button^ button1;
        System::Windows::Forms::Button^ button2;

        void InitializeComponent(void)
        {
            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->textBox2 = (gcnew System::Windows::Forms::TextBox());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->textBox3 = (gcnew System::Windows::Forms::TextBox());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->textBox4 = (gcnew System::Windows::Forms::TextBox());
            this->label6 = (gcnew System::Windows::Forms::Label());
            this->textBox5 = (gcnew System::Windows::Forms::TextBox());
            this->button1 = (gcnew System::Windows::Forms::Button());
            this->button2 = (gcnew System::Windows::Forms::Button());

            this->panel1->SuspendLayout();
            this->SuspendLayout();

            // 
            // button3
            // 
            this->button3->FlatAppearance->BorderSize = 0;
            this->button3->FlatAppearance->MouseDownBackColor = System::Drawing::Color::Purple;
            this->button3->FlatAppearance->MouseOverBackColor = System::Drawing::Color::Purple;

            // 
            // panel1
            // 
            this->panel1->Controls->Add(this->button2);
            this->panel1->Controls->Add(this->button1);
            this->panel1->Controls->Add(this->label6);
            this->panel1->Controls->Add(this->textBox5);
            this->panel1->Controls->Add(this->label5);
            this->panel1->Controls->Add(this->textBox4);
            this->panel1->Controls->Add(this->label4);
            this->panel1->Controls->Add(this->textBox3);
            this->panel1->Controls->Add(this->label3);
            this->panel1->Controls->Add(this->textBox2);
            this->panel1->Controls->Add(this->label2);
            this->panel1->Controls->Add(this->textBox1);

            // 
            // textBox1
            // 
            this->textBox1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->textBox1->Location = System::Drawing::Point(174, 23);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(800, 34);
            this->textBox1->TabIndex = 0;

            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->label2->Location = System::Drawing::Point(24, 26);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(50, 28);
            this->label2->TabIndex = 1;
            this->label2->Text = L"Тип:";

            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->label3->Location = System::Drawing::Point(24, 66);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(88, 28);
            this->label3->TabIndex = 3;
            this->label3->Text = L"Модель:";

            // 
            // textBox2
            // 
            this->textBox2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->textBox2->Location = System::Drawing::Point(174, 63);
            this->textBox2->Name = L"textBox2";
            this->textBox2->Size = System::Drawing::Size(800, 34);
            this->textBox2->TabIndex = 2;

            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->label4->Location = System::Drawing::Point(24, 106);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(109, 28);
            this->label4->TabIndex = 5;
            this->label4->Text = L"Виробник:";

            // 
            // textBox3
            // 
            this->textBox3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->textBox3->Location = System::Drawing::Point(174, 103);
            this->textBox3->Name = L"textBox3";
            this->textBox3->Size = System::Drawing::Size(800, 34);
            this->textBox3->TabIndex = 4;

            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->label5->Location = System::Drawing::Point(24, 146);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(145, 28);
            this->label5->TabIndex = 7;
            this->label5->Text = L"Постачальник:";

            // 
            // textBox4
            // 
            this->textBox4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->textBox4->Location = System::Drawing::Point(174, 143);
            this->textBox4->Name = L"textBox4";
            this->textBox4->Size = System::Drawing::Size(800, 34);
            this->textBox4->TabIndex = 6;

            // 
            // label6
            // 
            this->label6->AutoSize = true;
            this->label6->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->label6->Location = System::Drawing::Point(24, 186);
            this->label6->Name = L"label6";
            this->label6->Size = System::Drawing::Size(58, 28);
            this->label6->TabIndex = 9;
            this->label6->Text = L"Ціна:";

            // 
            // textBox5
            // 
            this->textBox5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->textBox5->Location = System::Drawing::Point(174, 183);
            this->textBox5->Name = L"textBox5";
            this->textBox5->Size = System::Drawing::Size(800, 34);
            this->textBox5->TabIndex = 8;

            // 
            // button1 (Ок)
            // 
            this->button1->BackColor = System::Drawing::Color::Teal;
            this->button1->FlatAppearance->BorderColor = System::Drawing::Color::Blue;
            this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->button1->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
            this->button1->Location = System::Drawing::Point(50, 674);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(150, 50);
            this->button1->TabIndex = 10;
            this->button1->Text = L"Ок";
            this->button1->UseVisualStyleBackColor = false;
            this->button1->Click += gcnew System::EventHandler(this, &AddEditForm::button1_Click);

            // 
            // button2 (Відмінити)
            // 
            this->button2->BackColor = System::Drawing::Color::Teal;
            this->button2->FlatAppearance->BorderColor = System::Drawing::Color::Blue;
            this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.0F));
            this->button2->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
            this->button2->Location = System::Drawing::Point(800, 674);
            this->button2->Name = L"button2";
            this->button2->Size = System::Drawing::Size(150, 50);
            this->button2->TabIndex = 11;
            this->button2->Text = L"Відмінити";
            this->button2->UseVisualStyleBackColor = false;
            this->button2->Click += gcnew System::EventHandler(this, &AddEditForm::button2_Click);

            // 
            // AddEditForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(7, 15);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(1008, 800);
            this->Name = L"AddEditForm";
            this->Text = L"AddEditForm";

            this->panel1->ResumeLayout(false);
            this->panel1->PerformLayout();
            this->ResumeLayout(false);
            this->PerformLayout();
        }
        void button1_Click(System::Object^ sender, System::EventArgs^ e);
        void button2_Click(System::Object^ sender, System::EventArgs^ e);
    };
}