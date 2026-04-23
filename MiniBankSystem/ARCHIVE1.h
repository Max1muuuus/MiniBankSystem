#pragma once
#include "Account.h"

using namespace System;
using namespace System::IO;
using namespace System::Collections::Generic;

public ref class FileManager
{
public:

    static String^ path = "users.txt";

    static bool Exists(String^ login)
    {
        if (!File::Exists(path)) return false;

        auto lines = File::ReadAllLines(path);

        for each (String ^ line in lines)
        {
            auto p = line->Split(';');
            if (p[0] == login) return true;
        }
        return false;
    }

    static void Register(Account^ acc)
    {
        StreamWriter^ sw = gcnew StreamWriter(path, true);
        sw->WriteLine(Serialize(acc));
        sw->Close();
    }

    static Account^ Login(String^ login, String^ password)
    {
        if (!File::Exists(path)) return nullptr;

        auto lines = File::ReadAllLines(path);

        for each (String ^ line in lines)
        {
            Account^ acc = Deserialize(line);

            if (acc->login == login && acc->password == password)
                return acc;
        }

        return nullptr;
    }

    static Account^ FindUser(String^ login)
    {
        if (!File::Exists(path)) return nullptr;

        auto lines = File::ReadAllLines(path);

        for each (String ^ line in lines)
        {
            Account^ acc = Deserialize(line);

            if (acc->login == login)
                return acc;
        }

        return nullptr;
    }

    static void Update(Account^ acc)
    {
        auto lines = File::ReadAllLines(path);

        for (int i = 0; i < lines->Length; i++)
        {
            auto p = lines[i]->Split(';');

            if (p[0] == acc->login)
            {
                lines[i] = Serialize(acc);
            }
        }

        File::WriteAllLines(path, lines);
    }

    static String^ Serialize(Account^ a)
    {
        return a->login + ";" + a->password + ";" + a->name + ";" +
            a->balance + ";" +
            a->operations + ";" +
            a->totalAdd + ";" +
            a->totalRemove + ";" +
            a->totalTransfer + ";" +
            a->totalTax + ";" +
            a->lastTax.ToString();
    }

    static Account^ Deserialize(String^ line)
    {
        auto p = line->Split(';');

        Account^ a = gcnew Account(
            p[0], p[1], p[2], Convert::ToInt32(p[3])
        );

        if (p->Length > 4)
        {
            a->operations = Convert::ToInt32(p[4]);
            a->totalAdd = Convert::ToInt32(p[5]);
            a->totalRemove = Convert::ToInt32(p[6]);
            a->totalTransfer = Convert::ToInt32(p[7]);
            a->totalTax = Convert::ToInt32(p[8]);
            a->lastTax = DateTime::Parse(p[9]);
        }

        return a;
    }
};