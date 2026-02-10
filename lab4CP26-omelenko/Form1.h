#pragma once
#include "CustomForm.h"
#include "Car.h"
#include "AddEditForm.h"

namespace lab4CP26omelenko {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections::Generic;
    using namespace System::Windows::Forms;
    using namespace System::Linq;

    public ref class Form1 : public CustomForm
    {
    public:
        Form1(void) {
            InitializeComponent();
        }

    private:
        String^ connStr = "server=localhost;port=3306;user=root;password=root;database=my_lab_db";
        
        void LoadCars();
        void AddCar(Car^ car);
        void UpdateCar(Car^ car);
        void DeleteCar(Car^ car);

        void Form1_Load(System::Object^ sender, System::EventArgs^ e);
        void button1_Click(System::Object^ sender, System::EventArgs^ e);
        void button2_Click(System::Object^ sender, System::EventArgs^ e);
        void button4_Click(System::Object^ sender, System::EventArgs^ e);
        void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e);

        System::Windows::Forms::DataGridView^ dataGridView1;
        System::Windows::Forms::Button^ button1;
        System::Windows::Forms::Button^ button2;
        System::Windows::Forms::Button^ button4;
        System::Windows::Forms::TextBox^ textBox1;

        void InitializeComponent(void)
        {
            this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
            this->button1 = (gcnew System::Windows::Forms::Button());
            this->button2 = (gcnew System::Windows::Forms::Button());
            this->button4 = (gcnew System::Windows::Forms::Button());
            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->panel1->SuspendLayout();
            (safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
            this->SuspendLayout();

            // 
            // label1
            // 
            this->label1->Size = System::Drawing::Size(142, 21);
            this->label1->Text = L"Облік Автомобілів";

            // 
            // button3
            // 
            this->button3->FlatAppearance->BorderSize = 0;
            this->button3->FlatAppearance->MouseDownBackColor = System::Drawing::Color::Purple;
            this->button3->FlatAppearance->MouseOverBackColor = System::Drawing::Color::Purple;

            // 
            // panel1
            // 
            this->panel1->Controls->Add(this->textBox1);
            this->panel1->Controls->Add(this->button4);
            this->panel1->Controls->Add(this->button2);
            this->panel1->Controls->Add(this->button1);
            this->panel1->Controls->Add(this->dataGridView1);

            // 
            // dataGridView1
            // 
            this->dataGridView1->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->dataGridView1->BackgroundColor = System::Drawing::Color::LightBlue;
            this->dataGridView1->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
            this->dataGridView1->Location = System::Drawing::Point(8, 50);
            this->dataGridView1->Name = L"dataGridView1";
            this->dataGridView1->Size = System::Drawing::Size(984, 623);
            this->dataGridView1->TabIndex = 0;

            // 
            // button1 (Додати)
            // 
            this->button1->BackColor = System::Drawing::Color::Teal;
            this->button1->FlatAppearance->BorderColor = System::Drawing::Color::Blue;
            this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
            this->button1->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
            this->button1->Location = System::Drawing::Point(128, 680);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(150, 50);
            this->button1->TabIndex = 1;
            this->button1->Text = L"Додати";
            this->button1->UseVisualStyleBackColor = false;
            this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);

            // 
            // button2 (Редагувати)
            // 
            this->button2->BackColor = System::Drawing::Color::Teal;
            this->button2->FlatAppearance->BorderColor = System::Drawing::Color::Blue;
            this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
            this->button2->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
            this->button2->Location = System::Drawing::Point(428, 679);
            this->button2->Name = L"button2";
            this->button2->Size = System::Drawing::Size(150, 50);
            this->button2->TabIndex = 2;
            this->button2->Text = L"Редагувати";
            this->button2->UseVisualStyleBackColor = false;
            this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);

            // 
            // button4 (Видалити)
            // 
            this->button4->BackColor = System::Drawing::Color::Teal;
            this->button4->FlatAppearance->BorderColor = System::Drawing::Color::Blue;
            this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
            this->button4->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
            this->button4->Location = System::Drawing::Point(728, 679);
            this->button4->Name = L"button4";
            this->button4->Size = System::Drawing::Size(150, 50);
            this->button4->TabIndex = 3;
            this->button4->Text = L"Видалити";
            this->button4->UseVisualStyleBackColor = false;
            this->button4->Click += gcnew System::EventHandler(this, &Form1::button4_Click);

            // 
            // textBox1 (Пошук)
            // 
            this->textBox1->Location = System::Drawing::Point(30, 12);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(940, 23);
            this->textBox1->TabIndex = 4;
            this->textBox1->TextChanged += gcnew System::EventHandler(this, &Form1::textBox1_TextChanged);

            // 
            // Form1
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(7, 15);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(1008, 800);
            this->Name = L"Form1";
            this->Text = L"Облік авто - Лабораторна 4";
            this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);

            this->panel1->ResumeLayout(false);
            this->panel1->PerformLayout();
            (safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();
        }
    };
}