#pragma once

#include "DataBase.h"

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

/// <summary>
/// Summary for BankForm
/// </summary>
public ref class BankForm : public System::Windows::Forms::Form
{
private:
	Database^ db = gcnew Database();
	String^ currentUser;
public:
	BankForm(String^ login)
	{
		InitializeComponent();
		currentUser = login;
		UpdateUI();
	}

protected:
	/// <summary>
	/// Clean up any resources being used.
	/// </summary>
	~BankForm()
	{
		if (components)
		{
			delete components;
		}
	}
private: System::Windows::Forms::TabControl^ tab;
protected:

protected:
private: System::Windows::Forms::TabPage^ tab1;
private: System::Windows::Forms::TabPage^ tab2;
private: System::Windows::Forms::TabPage^ tab3;
private: System::Windows::Forms::Label^ lblBalance;
private: System::Windows::Forms::Label^ lblStats;
private: System::Windows::Forms::TextBox^ txtAmount;
private: System::Windows::Forms::Button^ btnTax;

private: System::Windows::Forms::Button^ btnRemove;
private: System::Windows::Forms::Button^ btnAdd;
private: System::Windows::Forms::TabPage^ tabPage1;
private: System::Windows::Forms::TextBox^ txtTransferLogin;
private: System::Windows::Forms::Label^ l2;
private: System::Windows::Forms::TextBox^ txtTransferAmount;


private: System::Windows::Forms::Label^ l1;
private: System::Windows::Forms::Button^ btnTransfer;
private: System::Windows::Forms::DataGridView^ grid;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;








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
		System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
		this->tab = (gcnew System::Windows::Forms::TabControl());
		this->tab1 = (gcnew System::Windows::Forms::TabPage());
		this->lblStats = (gcnew System::Windows::Forms::Label());
		this->lblBalance = (gcnew System::Windows::Forms::Label());
		this->tab2 = (gcnew System::Windows::Forms::TabPage());
		this->btnTax = (gcnew System::Windows::Forms::Button());
		this->btnRemove = (gcnew System::Windows::Forms::Button());
		this->btnAdd = (gcnew System::Windows::Forms::Button());
		this->txtAmount = (gcnew System::Windows::Forms::TextBox());
		this->tab3 = (gcnew System::Windows::Forms::TabPage());
		this->btnTransfer = (gcnew System::Windows::Forms::Button());
		this->l2 = (gcnew System::Windows::Forms::Label());
		this->txtTransferAmount = (gcnew System::Windows::Forms::TextBox());
		this->l1 = (gcnew System::Windows::Forms::Label());
		this->txtTransferLogin = (gcnew System::Windows::Forms::TextBox());
		this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
		this->grid = (gcnew System::Windows::Forms::DataGridView());
		this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
		this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
		this->tab->SuspendLayout();
		this->tab1->SuspendLayout();
		this->tab2->SuspendLayout();
		this->tab3->SuspendLayout();
		this->tabPage1->SuspendLayout();
		(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->grid))->BeginInit();
		this->SuspendLayout();
		// 
		// tab
		// 
		this->tab->Controls->Add(this->tab1);
		this->tab->Controls->Add(this->tab2);
		this->tab->Controls->Add(this->tab3);
		this->tab->Controls->Add(this->tabPage1);
		this->tab->Dock = System::Windows::Forms::DockStyle::Fill;
		this->tab->Font = (gcnew System::Drawing::Font(L"Papyrus", 11.7F, System::Drawing::FontStyle::Bold));
		this->tab->Location = System::Drawing::Point(0, 0);
		this->tab->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
		this->tab->Name = L"tab";
		this->tab->SelectedIndex = 0;
		this->tab->Size = System::Drawing::Size(432, 353);
		this->tab->TabIndex = 0;
		// 
		// tab1
		// 
		this->tab1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
		this->tab1->Controls->Add(this->lblStats);
		this->tab1->Controls->Add(this->lblBalance);
		this->tab1->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->tab1->Location = System::Drawing::Point(4, 39);
		this->tab1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
		this->tab1->Name = L"tab1";
		this->tab1->Padding = System::Windows::Forms::Padding(3, 2, 3, 2);
		this->tab1->Size = System::Drawing::Size(374, 310);
		this->tab1->TabIndex = 0;
		this->tab1->Text = L"Score";
		this->tab1->UseVisualStyleBackColor = true;
		// 
		// lblStats
		// 
		this->lblStats->AutoSize = true;
		this->lblStats->Location = System::Drawing::Point(20, 50);
		this->lblStats->Name = L"lblStats";
		this->lblStats->Size = System::Drawing::Size(98, 18);
		this->lblStats->TabIndex = 1;
		this->lblStats->Text = L"Statistic";
		// 
		// lblBalance
		// 
		this->lblBalance->AutoSize = true;
		this->lblBalance->Location = System::Drawing::Point(20, 20);
		this->lblBalance->Name = L"lblBalance";
		this->lblBalance->Size = System::Drawing::Size(78, 18);
		this->lblBalance->TabIndex = 0;
		this->lblBalance->Text = L"Balance";
		// 
		// tab2
		// 
		this->tab2->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
		this->tab2->Controls->Add(this->btnTax);
		this->tab2->Controls->Add(this->btnRemove);
		this->tab2->Controls->Add(this->btnAdd);
		this->tab2->Controls->Add(this->txtAmount);
		this->tab2->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->tab2->Location = System::Drawing::Point(4, 39);
		this->tab2->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
		this->tab2->Name = L"tab2";
		this->tab2->Padding = System::Windows::Forms::Padding(3, 2, 3, 2);
		this->tab2->Size = System::Drawing::Size(374, 310);
		this->tab2->TabIndex = 1;
		this->tab2->Text = L"Operations";
		this->tab2->UseVisualStyleBackColor = true;
		// 
		// btnTax
		// 
		this->btnTax->BackColor = System::Drawing::Color::DarkGray;
		this->btnTax->FlatAppearance->BorderSize = 0;
		this->btnTax->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
		this->btnTax->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 8.8F, System::Drawing::FontStyle::Bold));
		this->btnTax->ForeColor = System::Drawing::Color::White;
		this->btnTax->Location = System::Drawing::Point(20, 100);
		this->btnTax->Name = L"btnTax";
		this->btnTax->Size = System::Drawing::Size(131, 36);
		this->btnTax->TabIndex = 12;
		this->btnTax->Text = L"Pay tax";
		this->btnTax->UseVisualStyleBackColor = false;
		this->btnTax->Click += gcnew System::EventHandler(this, &BankForm::btnTax_Click);
		// 
		// btnRemove
		// 
		this->btnRemove->BackColor = System::Drawing::Color::DarkGray;
		this->btnRemove->FlatAppearance->BorderSize = 0;
		this->btnRemove->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
		this->btnRemove->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 8.8F, System::Drawing::FontStyle::Bold));
		this->btnRemove->ForeColor = System::Drawing::Color::White;
		this->btnRemove->Location = System::Drawing::Point(182, 56);
		this->btnRemove->Name = L"btnRemove";
		this->btnRemove->Size = System::Drawing::Size(131, 36);
		this->btnRemove->TabIndex = 11;
		this->btnRemove->Text = L"Withdraw";
		this->btnRemove->UseVisualStyleBackColor = false;
		this->btnRemove->Click += gcnew System::EventHandler(this, &BankForm::btnRemove_Click);
		// 
		// btnAdd
		// 
		this->btnAdd->BackColor = System::Drawing::Color::DarkGray;
		this->btnAdd->FlatAppearance->BorderSize = 0;
		this->btnAdd->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
		this->btnAdd->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 8.8F, System::Drawing::FontStyle::Bold));
		this->btnAdd->ForeColor = System::Drawing::Color::White;
		this->btnAdd->Location = System::Drawing::Point(20, 56);
		this->btnAdd->Name = L"btnAdd";
		this->btnAdd->Size = System::Drawing::Size(131, 36);
		this->btnAdd->TabIndex = 10;
		this->btnAdd->Text = L"To Up";
		this->btnAdd->UseVisualStyleBackColor = false;
		this->btnAdd->Click += gcnew System::EventHandler(this, &BankForm::btnAdd_Click);
		// 
		// txtAmount
		// 
		this->txtAmount->Location = System::Drawing::Point(20, 20);
		this->txtAmount->Name = L"txtAmount";
		this->txtAmount->Size = System::Drawing::Size(131, 25);
		this->txtAmount->TabIndex = 0;
		// 
		// tab3
		// 
		this->tab3->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
		this->tab3->Controls->Add(this->btnTransfer);
		this->tab3->Controls->Add(this->l2);
		this->tab3->Controls->Add(this->txtTransferAmount);
		this->tab3->Controls->Add(this->l1);
		this->tab3->Controls->Add(this->txtTransferLogin);
		this->tab3->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->tab3->Location = System::Drawing::Point(4, 39);
		this->tab3->Name = L"tab3";
		this->tab3->Padding = System::Windows::Forms::Padding(3);
		this->tab3->Size = System::Drawing::Size(424, 310);
		this->tab3->TabIndex = 2;
		this->tab3->Text = L"Transfer";
		this->tab3->UseVisualStyleBackColor = true;
		// 
		// btnTransfer
		// 
		this->btnTransfer->BackColor = System::Drawing::Color::DarkGray;
		this->btnTransfer->FlatAppearance->BorderSize = 0;
		this->btnTransfer->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
		this->btnTransfer->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 8.8F, System::Drawing::FontStyle::Bold));
		this->btnTransfer->ForeColor = System::Drawing::Color::White;
		this->btnTransfer->Location = System::Drawing::Point(13, 112);
		this->btnTransfer->Name = L"btnTransfer";
		this->btnTransfer->Size = System::Drawing::Size(131, 36);
		this->btnTransfer->TabIndex = 10;
		this->btnTransfer->Text = L"Transfer";
		this->btnTransfer->UseVisualStyleBackColor = false;
		this->btnTransfer->Click += gcnew System::EventHandler(this, &BankForm::btnLogin_Click);
		// 
		// l2
		// 
		this->l2->AutoSize = true;
		this->l2->BackColor = System::Drawing::Color::Transparent;
		this->l2->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->l2->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		this->l2->Location = System::Drawing::Point(7, 65);
		this->l2->Name = L"l2";
		this->l2->Size = System::Drawing::Size(174, 20);
		this->l2->TabIndex = 7;
		this->l2->Text = L"Transfer Amount";
		// 
		// txtTransferAmount
		// 
		this->txtTransferAmount->Location = System::Drawing::Point(197, 65);
		this->txtTransferAmount->Name = L"txtTransferAmount";
		this->txtTransferAmount->Size = System::Drawing::Size(156, 25);
		this->txtTransferAmount->TabIndex = 6;
		// 
		// l1
		// 
		this->l1->AutoSize = true;
		this->l1->BackColor = System::Drawing::Color::Transparent;
		this->l1->Font = (gcnew System::Drawing::Font(L"SimSun-ExtG", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		this->l1->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		this->l1->Location = System::Drawing::Point(7, 20);
		this->l1->Name = L"l1";
		this->l1->Size = System::Drawing::Size(196, 20);
		this->l1->TabIndex = 5;
		this->l1->Text = L"Recipient\'s login";
		// 
		// txtTransferLogin
		// 
		this->txtTransferLogin->Location = System::Drawing::Point(222, 20);
		this->txtTransferLogin->Name = L"txtTransferLogin";
		this->txtTransferLogin->Size = System::Drawing::Size(131, 25);
		this->txtTransferLogin->TabIndex = 0;
		// 
		// tabPage1
		// 
		this->tabPage1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
		this->tabPage1->Controls->Add(this->grid);
		this->tabPage1->Location = System::Drawing::Point(4, 39);
		this->tabPage1->Name = L"tabPage1";
		this->tabPage1->Padding = System::Windows::Forms::Padding(3);
		this->tabPage1->Size = System::Drawing::Size(374, 310);
		this->tabPage1->TabIndex = 3;
		this->tabPage1->Text = L"History";
		this->tabPage1->UseVisualStyleBackColor = true;
		// 
		// grid
		// 
		dataGridViewCellStyle2->BackColor = System::Drawing::Color::White;
		this->grid->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle2;
		this->grid->BackgroundColor = System::Drawing::SystemColors::ButtonFace;
		this->grid->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
		this->grid->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) { this->Column1, this->Column2 });
		this->grid->Dock = System::Windows::Forms::DockStyle::Fill;
		this->grid->Location = System::Drawing::Point(3, 3);
		this->grid->Name = L"grid";
		this->grid->RowHeadersWidth = 51;
		this->grid->RowTemplate->Height = 24;
		this->grid->Size = System::Drawing::Size(368, 304);
		this->grid->TabIndex = 0;
		// 
		// Column1
		// 
		this->Column1->HeaderText = L"Operation";
		this->Column1->MinimumWidth = 6;
		this->Column1->Name = L"Column1";
		this->Column1->Width = 125;
		// 
		// Column2
		// 
		this->Column2->HeaderText = L"Time";
		this->Column2->MinimumWidth = 6;
		this->Column2->Name = L"Column2";
		this->Column2->Width = 125;
		// 
		// BankForm
		// 
		this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
		this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
		this->ClientSize = System::Drawing::Size(432, 353);
		this->Controls->Add(this->tab);
		this->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
		this->Name = L"BankForm";
		this->Text = L"`";
		this->Load += gcnew System::EventHandler(this, &BankForm::BankForm_Load);
		this->tab->ResumeLayout(false);
		this->tab1->ResumeLayout(false);
		this->tab1->PerformLayout();
		this->tab2->ResumeLayout(false);
		this->tab2->PerformLayout();
		this->tab3->ResumeLayout(false);
		this->tab3->PerformLayout();
		this->tabPage1->ResumeLayout(false);
		(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->grid))->EndInit();
		this->ResumeLayout(false);

	}
private: void UpdateUI()
{
	int balance = db->GetBalance(currentUser);
	lblBalance->Text = "Balance: " + balance;
}
private: void UpdateStats()
{
	int add, rem, trans, tax, ops;

	db->GetStats(currentUser, add, rem, trans, tax, ops);

	lblStats->Text =
		"Add: " + add +
		"\nRemove: " + rem +
		"\nTransfer: " + trans +
		"\nTax: " + tax +
		"\nOps: " + ops;
}
private: void CheckTax()
{
	String^ last = db->GetLastTax(currentUser);

	if (last == "")
	{
		MessageBox::Show("Податок ще не оплачено!");
		return;
	}

	DateTime lastDate = DateTime::Parse(last);

	if ((DateTime::Now - lastDate).TotalDays >= 1)
	{
		MessageBox::Show("Потрібно оплатити податок!");
	}
}

private: void AddHistory(String^ text)
{
	grid->Rows->Add(text, DateTime::Now.ToString());
}
#pragma endregion
private: System::Void BankForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void btnRemove_Click(System::Object^ sender, System::EventArgs^ e)
{
	int sum;
	if (!Int32::TryParse(txtAmount->Text, sum)) return;

	int balance = db->GetBalance(currentUser);

	if (sum > balance)
	{
		MessageBox::Show("Недостатньо коштів");
		return;
	}

	auto res = MessageBox::Show("Зняти " + sum + "?", "Підтвердження", MessageBoxButtons::YesNo);
	if (res != System::Windows::Forms::DialogResult::Yes) return;

	db->RemoveMoney(currentUser, sum);

	AddHistory("- " + sum);
	UpdateStats();
	UpdateUI();
}
private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e)
{
	if (txtTransferLogin->Text == currentUser)
	{
		MessageBox::Show("Не можна самому собі");
		return;
	}

	int sum;
	if (!Int32::TryParse(txtTransferAmount->Text, sum)) return;

	auto res = MessageBox::Show(
		"Переказ: " + sum,
		"Підтвердження",
		MessageBoxButtons::YesNo
	);

	if (res != System::Windows::Forms::DialogResult::Yes) return;

	if (!db->Transfer(currentUser, txtTransferLogin->Text, sum))
	{
		MessageBox::Show("Помилка переказу");
		return;
	}

	AddHistory("Transfer -" + sum + " to " + txtTransferLogin->Text);
	UpdateStats();
	UpdateUI();
}
private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e)
{
	int sum;
	if (!Int32::TryParse(txtAmount->Text, sum)) return;

	if (sum <= 0)
	{
		MessageBox::Show("Сума має бути > 0");
		return;
	}

	db->AddMoney(currentUser, sum);

	AddHistory("+ " + sum);
	UpdateStats();
	UpdateUI();
}
private: System::Void btnTax_Click(System::Object^ sender, System::EventArgs^ e)
{
	int tax = 50;
	int balance = db->GetBalance(currentUser);

	if (balance < tax)
	{
		MessageBox::Show("Недостатньо коштів");
		return;
	}

	db->RemoveMoney(currentUser, tax);
	db->UpdateLastTax(currentUser);

	AddHistory("Tax -" + tax);
	UpdateStats();
	UpdateUI();
}
};
