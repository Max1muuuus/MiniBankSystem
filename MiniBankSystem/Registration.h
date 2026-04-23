#pragma once
#include "DataBase.h"
using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

/// <summary>
/// Summary for Registration
/// </summary>
public ref class Registration : public System::Windows::Forms::Form
{
private:
	Database^ db = gcnew Database();
public:
	Registration(void)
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
	~Registration()
	{
		if (components)
		{
			delete components;
		}
	}
private: System::Windows::Forms::Label^ l1;
private: System::Windows::Forms::TextBox^ txtLogin;
private: System::Windows::Forms::TextBox^ txtPassword;
private: System::Windows::Forms::Label^ l2;
private: System::Windows::Forms::TextBox^ txtName;
private: System::Windows::Forms::Label^ l3;
private: System::Windows::Forms::Button^ btnRegister;

protected:

protected:

private:
	/// <summary>
	/// Required designer variable.
	/// </summary>
	System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
	/// <summary>
	/// Required method for Designer support - do not modify
	/// the contents of this method with the code editor.
	/// </summary>
	void InitializeComponent(void)
	{
		this->l1 = (gcnew System::Windows::Forms::Label());
		this->txtLogin = (gcnew System::Windows::Forms::TextBox());
		this->txtPassword = (gcnew System::Windows::Forms::TextBox());
		this->l2 = (gcnew System::Windows::Forms::Label());
		this->txtName = (gcnew System::Windows::Forms::TextBox());
		this->l3 = (gcnew System::Windows::Forms::Label());
		this->btnRegister = (gcnew System::Windows::Forms::Button());
		this->SuspendLayout();
		// 
		// l1
		// 
		this->l1->AutoSize = true;
		this->l1->BackColor = System::Drawing::Color::Transparent;
		this->l1->Font = (gcnew System::Drawing::Font(L"Papyrus", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->l1->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		this->l1->Location = System::Drawing::Point(20, 9);
		this->l1->Name = L"l1";
		this->l1->Size = System::Drawing::Size(71, 31);
		this->l1->TabIndex = 0;
		this->l1->Text = L"Login";
		// 
		// txtLogin
		// 
		this->txtLogin->BackColor = System::Drawing::Color::Gainsboro;
		this->txtLogin->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
		this->txtLogin->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F));
		this->txtLogin->Location = System::Drawing::Point(25, 39);
		this->txtLogin->Name = L"txtLogin";
		this->txtLogin->Size = System::Drawing::Size(214, 28);
		this->txtLogin->TabIndex = 1;
		// 
		// txtPassword
		// 
		this->txtPassword->BackColor = System::Drawing::Color::LightGray;
		this->txtPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
		this->txtPassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F));
		this->txtPassword->Location = System::Drawing::Point(25, 105);
		this->txtPassword->Name = L"txtPassword";
		this->txtPassword->Size = System::Drawing::Size(214, 28);
		this->txtPassword->TabIndex = 3;
		// 
		// l2
		// 
		this->l2->AutoSize = true;
		this->l2->BackColor = System::Drawing::Color::Transparent;
		this->l2->Font = (gcnew System::Drawing::Font(L"Papyrus", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->l2->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		this->l2->Location = System::Drawing::Point(20, 75);
		this->l2->Name = L"l2";
		this->l2->Size = System::Drawing::Size(105, 31);
		this->l2->TabIndex = 2;
		this->l2->Text = L"Password";
		// 
		// txtName
		// 
		this->txtName->BackColor = System::Drawing::Color::Silver;
		this->txtName->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
		this->txtName->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F));
		this->txtName->Location = System::Drawing::Point(25, 171);
		this->txtName->Name = L"txtName";
		this->txtName->Size = System::Drawing::Size(214, 28);
		this->txtName->TabIndex = 5;
		// 
		// l3
		// 
		this->l3->AutoSize = true;
		this->l3->BackColor = System::Drawing::Color::Transparent;
		this->l3->Font = (gcnew System::Drawing::Font(L"Papyrus", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->l3->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		this->l3->Location = System::Drawing::Point(20, 141);
		this->l3->Name = L"l3";
		this->l3->Size = System::Drawing::Size(69, 31);
		this->l3->TabIndex = 4;
		this->l3->Text = L"Name";
		// 
		// btnRegister
		// 
		this->btnRegister->BackColor = System::Drawing::Color::Gray;
		this->btnRegister->FlatAppearance->BorderSize = 0;
		this->btnRegister->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
		this->btnRegister->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->btnRegister->ForeColor = System::Drawing::Color::White;
		this->btnRegister->Location = System::Drawing::Point(62, 208);
		this->btnRegister->Name = L"btnRegister";
		this->btnRegister->Size = System::Drawing::Size(131, 36);
		this->btnRegister->TabIndex = 6;
		this->btnRegister->Text = L"Register";
		this->btnRegister->UseVisualStyleBackColor = false;
		this->btnRegister->Click += gcnew System::EventHandler(this, &Registration::btnRegister_Click);
		// 
		// Registration
		// 
		this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
		this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
		this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
		this->ClientSize = System::Drawing::Size(282, 253);
		this->Controls->Add(this->btnRegister);
		this->Controls->Add(this->txtName);
		this->Controls->Add(this->l3);
		this->Controls->Add(this->txtPassword);
		this->Controls->Add(this->l2);
		this->Controls->Add(this->txtLogin);
		this->Controls->Add(this->l1);
		this->Name = L"Registration";
		this->Text = L"Registration";
		this->ResumeLayout(false);
		this->PerformLayout();

	}
#pragma endregion
private: System::Void btnRegister_Click(System::Object^ sender, System::EventArgs^ e) {
	if (db->Register(txtLogin->Text, txtPassword->Text))
		MessageBox::Show("Успіх");
	else
		MessageBox::Show("Логін зайнятий");
}
};
