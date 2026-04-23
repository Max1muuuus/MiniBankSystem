#pragma once

#pragma managed(push, off)
#include "sqlite3.h"
#pragma managed(pop)

#include <string>

using namespace System;
using namespace System::Runtime::InteropServices;

struct Stats {
    int* a; int* r; int* t; int* tax; int* o;
};

static int CallbackStats(void* data, int argc, char** argv, char** col)
{
    Stats* s = (Stats*)data;
    if (argc >= 5)
    {
        *s->a = atoi(argv[0]);
        *s->r = atoi(argv[1]);
        *s->t = atoi(argv[2]);
        *s->tax = atoi(argv[3]);
        *s->o = atoi(argv[4]);
    }
    return 0;
}

static int Callback(void* data, int argc, char** argv, char** col)
{
    int* value = (int*)data;
    if (argc > 0 && argv[0])
        *value = atoi(argv[0]);
    return 0;
}

static int CallbackStr(void* data, int argc, char** argv, char** col)
{
    std::string* value = (std::string*)data;
    if (argc > 0 && argv[0])
        *value = argv[0];
    return 0;
}

public ref class Database
{
private:
    sqlite3* db;
	Stats* st = nullptr;
public:
    Database()
    {
        pin_ptr<sqlite3*> p = &db;
        sqlite3_open("bank.db", p);

        const char* sql =
            "CREATE TABLE IF NOT EXISTS users ("
            "login TEXT PRIMARY KEY,"
            "password TEXT,"
            "balance INTEGER,"
            "totalAdd INTEGER,"
            "totalRemove INTEGER,"
            "totalTransfer INTEGER,"
            "taxPaid INTEGER,"
            "operations INTEGER,"
            "lastTax TEXT);";

        sqlite3_exec(db, sql, 0, 0, 0);
    }

    ~Database()
    {
        sqlite3_close(db);
    }

    std::string toStd(String^ s)
    {
        IntPtr ptr = Marshal::StringToHGlobalAnsi(s);
        std::string str = (char*)ptr.ToPointer();
        Marshal::FreeHGlobal(ptr);
        return str;
    }

    bool Register(String^ login, String^ password)
    {
        std::string log = toStd(login);

        std::string check = "SELECT COUNT(*) FROM users WHERE login='" + log + "';";
        int exists = 0;
        sqlite3_exec(db, check.c_str(), Callback, &exists, 0);

        if (exists > 0) return false;

        std::string pass = toStd(password);

        std::string sql =
            "INSERT INTO users VALUES('" + log + "','" + pass +
            "',0,0,0,0,0,0,'');";

        sqlite3_exec(db, sql.c_str(), 0, 0, 0);
        return true;
    }

    bool Login(String^ login, String^ password)
    {
        std::string log = toStd(login);
        std::string pass = toStd(password);

        std::string sql =
            "SELECT COUNT(*) FROM users WHERE login='" + log +
            "' AND password='" + pass + "';";

        int exists = 0;
        sqlite3_exec(db, sql.c_str(), Callback, &exists, 0);

        return exists > 0;
    }

    int GetBalance(String^ login)
    {
        std::string log = toStd(login);

        std::string sql =
            "SELECT balance FROM users WHERE login='" + log + "';";

        int balance = 0;
        sqlite3_exec(db, sql.c_str(), Callback, &balance, 0);

        return balance;
    }

    void UpdateBalance(String^ login, int newBalance)
    {
        std::string log = toStd(login);

        std::string sql =
            "UPDATE users SET balance=" + std::to_string(newBalance) +
            " WHERE login='" + log + "';";

        sqlite3_exec(db, sql.c_str(), 0, 0, 0);
    }

    void GetStats(String^ login,
        int% add,
        int% remove,
        int% transfer,
        int% tax,
        int% ops)
    {
        std::string log = toStd(login);

        std::string sql =
            "SELECT totalAdd, totalRemove, totalTransfer, taxPaid, operations "
            "FROM users WHERE login='" + log + "';";

		pin_ptr<int> a = &add;
		pin_ptr<int> r = &remove;
		pin_ptr<int> t = &transfer;
		pin_ptr<int> taxP = &tax;
        pin_ptr<int> o = &ops;
        Stats s{ a, r, t, taxP, o };
		sqlite3_exec(db, sql.c_str(), CallbackStats, &s, 0);
    }

    void AddMoney(String^ login, int sum)
    {
        int balance = GetBalance(login);
        balance += sum;

        std::string log = toStd(login);

        std::string sql =
            "UPDATE users SET balance=" + std::to_string(balance) +
            ", totalAdd = totalAdd + " + std::to_string(sum) +
            ", operations = operations + 1 WHERE login='" + log + "';";

        sqlite3_exec(db, sql.c_str(), 0, 0, 0);
    }

    void RemoveMoney(String^ login, int sum)
    {
        int balance = GetBalance(login);
        balance -= sum;

        std::string log = toStd(login);

        std::string sql =
            "UPDATE users SET balance=" + std::to_string(balance) +
            ", totalRemove = totalRemove + " + std::to_string(sum) +
            ", operations = operations + 1 WHERE login='" + log + "';";

        sqlite3_exec(db, sql.c_str(), 0, 0, 0);
    }

    bool Transfer(String^ from, String^ to, int sum)
    {
        if (from == to) return false;

        int balance = GetBalance(from);
        int commission = sum * 0.05;
        int total = sum + commission;

        if (total > balance) return false;

        int targetBalance = GetBalance(to);

        UpdateBalance(from, balance - total);
        UpdateBalance(to, targetBalance + sum);

        std::string f = toStd(from);

        std::string sql =
            "UPDATE users SET totalTransfer = totalTransfer + " + std::to_string(sum) +
            ", operations = operations + 1 WHERE login='" + f + "';";

        sqlite3_exec(db, sql.c_str(), 0, 0, 0);

        return true;
    }

    String^ GetLastTax(String^ login)
    {
        std::string log = toStd(login);

        std::string sql =
            "SELECT lastTax FROM users WHERE login='" + log + "';";

        std::string result = "";

        sqlite3_exec(db, sql.c_str(), CallbackStr, &result, 0);

        return gcnew String(result.c_str());
    }
    void UpdateLastTax(String^ login)
    {
        std::string log = toStd(login);
        std::string time = toStd(DateTime::Now.ToString());

        std::string sql =
            "UPDATE users SET lastTax='" + time +
            "' WHERE login='" + log + "';";

        sqlite3_exec(db, sql.c_str(), 0, 0, 0);
    }
};