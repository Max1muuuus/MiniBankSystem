#pragma once
#include "BankForm.h"
#include "Database.h"

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

/// <summary>
/// Summary for LoginForm
/// </summary>
public ref class LoginForm : public System::Windows::Forms::Form
{
private:
	Database^ db = gcnew Database();
public:
	LoginForm(void)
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
	~LoginForm()
	{
		if (components)
		{
			delete components;
		}
	}
private: System::Windows::Forms::TextBox^ txtPassword;
protected:
private: System::Windows::Forms::Label^ l2;
private: System::Windows::Forms::TextBox^ txtLogin;
private: System::Windows::Forms::Label^ l1;
private: System::Windows::Forms::Button^ btnLogin;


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
		this->txtPassword = (gcnew System::Windows::Forms::TextBox());
		this->l2 = (gcnew System::Windows::Forms::Label());
		this->txtLogin = (gcnew System::Windows::Forms::TextBox());
		this->l1 = (gcnew System::Windows::Forms::Label());
		this->btnLogin = (gcnew System::Windows::Forms::Button());
		this->SuspendLayout();
		// 
		// txtPassword
		// 
		this->txtPassword->BackColor = System::Drawing::Color::LightGray;
		this->txtPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
		this->txtPassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F));
		this->txtPassword->Location = System::Drawing::Point(29, 133);
		this->txtPassword->Name = L"txtPassword";
		this->txtPassword->Size = System::Drawing::Size(214, 28);
		this->txtPassword->TabIndex = 7;
		// 
		// l2
		// 
		this->l2->AutoSize = true;
		this->l2->BackColor = System::Drawing::Color::Transparent;
		this->l2->Font = (gcnew System::Drawing::Font(L"Papyrus", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->l2->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		this->l2->Location = System::Drawing::Point(24, 103);
		this->l2->Name = L"l2";
		this->l2->Size = System::Drawing::Size(105, 31);
		this->l2->TabIndex = 6;
		this->l2->Text = L"Password";
		// 
		// txtLogin
		// 
		this->txtLogin->BackColor = System::Drawing::Color::Gainsboro;
		this->txtLogin->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
		this->txtLogin->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.8F));
		this->txtLogin->Location = System::Drawing::Point(30, 51);
		this->txtLogin->Name = L"txtLogin";
		this->txtLogin->Size = System::Drawing::Size(214, 28);
		this->txtLogin->TabIndex = 5;
		// 
		// l1
		// 
		this->l1->AutoSize = true;
		this->l1->BackColor = System::Drawing::Color::Transparent;
		this->l1->Font = (gcnew System::Drawing::Font(L"Papyrus", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->l1->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		this->l1->Location = System::Drawing::Point(24, 17);
		this->l1->Name = L"l1";
		this->l1->Size = System::Drawing::Size(71, 31);
		this->l1->TabIndex = 4;
		this->l1->Text = L"Login";
		// 
		// btnLogin
		// 
		this->btnLogin->BackColor = System::Drawing::Color::Gray;
		this->btnLogin->FlatAppearance->BorderSize = 0;
		this->btnLogin->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
		this->btnLogin->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->btnLogin->ForeColor = System::Drawing::Color::White;
		this->btnLogin->Location = System::Drawing::Point(66, 195);
		this->btnLogin->Name = L"btnLogin";
		this->btnLogin->Size = System::Drawing::Size(131, 36);
		this->btnLogin->TabIndex = 8;
		this->btnLogin->Text = L"Login";
		this->btnLogin->UseVisualStyleBackColor = false;
		this->btnLogin->Click += gcnew System::EventHandler(this, &LoginForm::btnLogin_Click);
		// 
		// LoginForm
		// 
		this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
		this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
		this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
		this->ClientSize = System::Drawing::Size(282, 253);
		this->Controls->Add(this->btnLogin);
		this->Controls->Add(this->txtPassword);
		this->Controls->Add(this->l2);
		this->Controls->Add(this->txtLogin);
		this->Controls->Add(this->l1);
		this->Name = L"LoginForm";
		this->Text = L"Login";
		this->ResumeLayout(false);
		this->PerformLayout();

	}
#pragma endregion
private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
	if (db->Login(txtLogin->Text, txtPassword->Text))
	{
		BankForm^ form = gcnew BankForm(txtLogin->Text);
		form->Show();
	}
	else
	{
		MessageBox::Show("Невірні дані");
	}
}
};
