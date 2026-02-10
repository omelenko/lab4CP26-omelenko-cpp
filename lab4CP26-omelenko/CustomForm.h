#pragma once

namespace lab4CP26omelenko {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for CustomForm
	/// </summary>
	public ref class CustomForm : public System::Windows::Forms::Form
	{
	public:
		CustomForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~CustomForm()
		{
			if (components)
			{
				delete components;
			}
		}
		System::Windows::Forms::Panel^ panel1;
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::Button^ button3;

	private:
		bool _Moving = false;
		Point _Offset;
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

		void CustomForm_MouseDown(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e)
		{
			if (e->Button == System::Windows::Forms::MouseButtons::Left)
			{
				_Moving = true;
				_Offset = Point(e->X, e->Y);
			}
		}

		void CustomForm_MouseMove(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e)
		{
			if (_Moving)
			{
				Point currentScreenPos = PointToScreen(e->Location);
				Location = Point(currentScreenPos.X - _Offset.X, currentScreenPos.Y - _Offset.Y);
			}
		}

		void CustomForm_MouseUp(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e)
		{
			if (e->Button == System::Windows::Forms::MouseButtons::Left)
			{
				_Moving = false;
			}
		}

		void CloseButton_Click(System::Object^ sender, System::EventArgs^ e)
		{
			this->Close();
		}

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = gcnew System::ComponentModel::Container();
			this->Size = System::Drawing::Size(300, 300);
			this->Text = L"CustomForm";
			this->Padding = System::Windows::Forms::Padding(0);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;

			this->label1 = gcnew Label();
			this->button3 = gcnew Button();
			this->panel1 = gcnew Panel();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font("Segoe UI", 12));
			this->label1->ForeColor = System::Drawing::SystemColors::Control;
			this->label1->Location = System::Drawing::Point(12, 13);
			this->label1->Name = "label1";
			this->label1->Size = System::Drawing::Size(101, 21);
			this->label1->TabIndex = 8;
			this->label1->Text = "CustomForm";
			// 
			// button3
			// 
			this->button3->BackColor = Color::Transparent;
			this->button3->BackgroundImageLayout = ImageLayout::None;
			this->button3->FlatAppearance->BorderSize = 0;
			this->button3->FlatAppearance->MouseDownBackColor = Color::Purple;
			this->button3->FlatAppearance->MouseOverBackColor = Color::Purple;
			this->button3->FlatStyle = FlatStyle::Flat;
			this->button3->Font = (gcnew System::Drawing::Font("Segoe UI", 12));
			this->button3->ForeColor = SystemColors::Control;
			this->button3->Location = System::Drawing::Point(968, 9);
			this->button3->Name = "button3";
			this->button3->Size = System::Drawing::Size(28, 31);
			this->button3->TabIndex = 9;
			this->button3->Text = "X";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &CustomForm::CloseButton_Click);
			// 
			// panel1
			// 
			this->panel1->BackColor = Color::LightBlue;
			this->panel1->Location = System::Drawing::Point(4, 46);
			this->panel1->Name = "panel1";
			this->panel1->Size = System::Drawing::Size(1000, 750);
			this->panel1->TabIndex = 10;
			// 
			// CustomForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(7, 15);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = Color::DodgerBlue;
			this->ClientSize = System::Drawing::Size(1008, 800);
			this->Controls->Add(panel1);
			this->Controls->Add(button3);
			this->Controls->Add(label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = "CustomForm";
			this->StartPosition = FormStartPosition::CenterScreen;
			this->Text = "CustomForm";
			this->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &CustomForm::CustomForm_MouseDown);
			this->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &CustomForm::CustomForm_MouseMove);
			this->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &CustomForm::CustomForm_MouseUp);
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion
	};
}
