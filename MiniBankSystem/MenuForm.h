#pragma once
#include "Registration.h"
#include "LoginForm.h"

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

/// <summary>
/// Summary for MenuForm
/// </summary>
public ref class MenuForm : public System::Windows::Forms::Form
{
public:
	MenuForm(void)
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
	~MenuForm()
	{
		if (components)
		{
			delete components;
		}
	}
private: System::Windows::Forms::Button^ btnLogin;
private: System::Windows::Forms::Button^ btnRegister;
private: System::Windows::Forms::Button^ btnExit;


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
		this->btnLogin = (gcnew System::Windows::Forms::Button());
		this->btnRegister = (gcnew System::Windows::Forms::Button());
		this->btnExit = (gcnew System::Windows::Forms::Button());
		this->SuspendLayout();
		// 
		// btnLogin
		// 
		this->btnLogin->BackColor = System::Drawing::Color::DarkGray;
		this->btnLogin->FlatAppearance->BorderSize = 0;
		this->btnLogin->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
		this->btnLogin->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 8.8F, System::Drawing::FontStyle::Bold));
		this->btnLogin->ForeColor = System::Drawing::Color::White;
		this->btnLogin->Location = System::Drawing::Point(12, 21);
		this->btnLogin->Name = L"btnLogin";
		this->btnLogin->Size = System::Drawing::Size(131, 36);
		this->btnLogin->TabIndex = 9;
		this->btnLogin->Text = L"Login";
		this->btnLogin->UseVisualStyleBackColor = false;
		this->btnLogin->Click += gcnew System::EventHandler(this, &MenuForm::btnLogin_Click);
		// 
		// btnRegister
		// 
		this->btnRegister->BackColor = System::Drawing::Color::DarkGray;
		this->btnRegister->FlatAppearance->BorderSize = 0;
		this->btnRegister->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
		this->btnRegister->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 8.8F, System::Drawing::FontStyle::Bold));
		this->btnRegister->ForeColor = System::Drawing::Color::White;
		this->btnRegister->Location = System::Drawing::Point(12, 80);
		this->btnRegister->Name = L"btnRegister";
		this->btnRegister->Size = System::Drawing::Size(131, 36);
		this->btnRegister->TabIndex = 10;
		this->btnRegister->Text = L"Registration";
		this->btnRegister->UseVisualStyleBackColor = false;
		this->btnRegister->Click += gcnew System::EventHandler(this, &MenuForm::button1_Click);
		// 
		// btnExit
		// 
		this->btnExit->BackColor = System::Drawing::Color::DarkGray;
		this->btnExit->FlatAppearance->BorderSize = 0;
		this->btnExit->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
		this->btnExit->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 8.8F, System::Drawing::FontStyle::Bold));
		this->btnExit->ForeColor = System::Drawing::Color::White;
		this->btnExit->Location = System::Drawing::Point(12, 141);
		this->btnExit->Name = L"btnExit";
		this->btnExit->Size = System::Drawing::Size(131, 36);
		this->btnExit->TabIndex = 11;
		this->btnExit->Text = L"Exit";
		this->btnExit->UseVisualStyleBackColor = false;
		this->btnExit->Click += gcnew System::EventHandler(this, &MenuForm::btnExit_Click);
		// 
		// MenuForm
		// 
		this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
		this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
		this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
		this->ClientSize = System::Drawing::Size(282, 203);
		this->Controls->Add(this->btnExit);
		this->Controls->Add(this->btnRegister);
		this->Controls->Add(this->btnLogin);
		this->Name = L"MenuForm";
		this->Text = L"Menu";
		this->ResumeLayout(false);

	}
#pragma endregion
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	Registration^ form = gcnew Registration();
	form->Show();
}
private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
	LoginForm^ form = gcnew LoginForm();
	form->Show();
}
private: System::Void btnExit_Click(System::Object^ sender, System::EventArgs^ e) {
	Application::Exit();
}
};
