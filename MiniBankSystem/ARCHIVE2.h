#pragma once
using namespace System;

public ref class Account
{
public:
    String^ login;
    String^ password;
    String^ name;
    int balance;

    int operations;
    int totalAdd;
    int totalRemove;
    int totalTransfer;
    int totalTax;

    DateTime lastTax;

    Account(String^ login, String^ password, String^ name, int balance)
    {
        this->login = login;
        this->password = password;
        this->name = name;
        this->balance = balance;

		this->operations = 0;
		this->totalAdd = 0;
		this->totalRemove = 0;
		this->totalTransfer = 0;
		this->totalTax = 0;

		this->lastTax = DateTime::Now;
    }
};