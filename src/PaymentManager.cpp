// src/PaymentManager.cpp
/****************************************************************************
**					        SAKARYA ÜNİVERSİTESİ
**			       BİLGİSAYAR VE BİLİŞİM BİLİMLERİ FAKÜLTESİ
**				        BİLGİSAYAR MÜHENDİSLİĞİ BÖLÜMÜ
**				          PROGRAMLAMAYA GİRİŞİ DERSİ
**
**				ÖDEV NUMARASI....: Proje
**				ÖĞRENCİ ADI......: Rana Nil Birinci
**				ÖĞRENCİ NUMARASI.: g231210552
**				DERS GRUBU.......: 2. Öğretim B grubu
****************************************************************************/
#include "PaymentManager.h"
#include <fstream>
#include <sstream>
#include <algorithm>
#include <iostream>

using namespace std;

Payment::Payment() : residentId(0), amount(0.0), date("") {}

Payment::Payment(int _residentId, double _amount, const string &_date)
    : residentId(_residentId), amount(_amount), date(_date) {}

void PaymentManager::addPayment()
{
    int residentId;
    double amount;
    string date;

    // odeme bilgilerini kullanicidan al
    cout << "Enter Resident ID: ";
    cin >> residentId;
    cin.ignore();
    cout << "Enter Payment Amount: ";
    cin >> amount;
    cin.ignore();
    cout << "Enter Payment Date (YYYY-MM-DD): ";
    getline(cin, date);

    // Yazmak uzere dosyayi ac, eger acilamazsa hata mesaji yazdir
    ofstream file("data/Odeme.txt", ios::app);
    if (!file)
    {
        cout << "Error opening Odeme.txt for writing.\n";
        return;
    }

    // odeme bilgilerini dosyaya yaz
    file << residentId << "," << amount << "," << date << "\n";
    file.close();
    cout << "Payment recorded successfully.\n";
}

void PaymentManager::listPayments() const
{
    // odemeleri okumak uzere dosyayi ac, eger acilamazsa hata mesaji yazdir
    ifstream file("data/Odeme.txt");
    if (!file)
    {
        cout << "No payments found.\n";
        return;
    }

    string line;
    // dosyayi satir satir oku
    while (getline(file, line))
    {
        int residentId;
        double amount;
        string date;
        string token;
        stringstream ss(line);

        // satiri parcala ve odeme bilgilerini al
        getline(ss, token, ',');
        residentId = stoi(token);
        getline(ss, token, ',');
        amount = stod(token);
        getline(ss, token, ',');
        date = token;

        // odeme bilgilerini ekrana yazdir
        cout << "Resident ID: " << residentId << " | Amount: " << amount << " | Date: " << date << endl;
    }

    file.close();
}

void PaymentManager::deletePayment()
{
    // silinecek odemelerin residentId'sini kullanicidan al
    int residentId;
    cout << "Enter Resident ID to delete payments: ";
    cin >> residentId;
    cin.ignore();

    // odemeleri okumak uzere dosyayi ac, eger acilamazsa hata mesaji yazdir
    ifstream file("data/Odeme.txt");
    if (!file)
    {
        cout << "No payments found.\n";
        return;
    }

    // gecici dosyayi yazmak uzere ac, eger acilamazsa hata mesaji yazdir
    ofstream temp("data/TempOdeme.txt");
    string line;
    bool found = false;

    // dosyayi satir satir oku
    while (getline(file, line))
    {
        // satiri parcala ve residentId'ye esit olmayanlari gecici dosyaya yaz
        stringstream ss(line);
        string token;
        getline(ss, token, ',');
        int id = stoi(token);

        // residentId degilse gecici dosyaya yaz
        if (id != residentId)
        {
            temp << line << "\n";
        }
        else // odeme bulundu, gecici dosyaya yazma
        {
            found = true;
        }
    }

    file.close();
    temp.close();

    // odeme bulunduysa eski dosyayi sil ve gecici dosyayi eski dosyanin adina gecir
    if (found)
    {
        remove("data/Odeme.txt");
        rename("data/TempOdeme.txt", "data/Odeme.txt");
        cout << "Payments deleted successfully.\n";
    }
    else // odeme bulunamadiysa gecici dosyayi sil
    {
        remove("data/TempOdeme.txt");
        cout << "No payments found for Resident ID.\n";
    }
}

void PaymentManager::editPayment()
{
    // duzenlenecek odemenin residentId'sini kullanicidan al
    int residentId;
    cout << "Enter Resident ID to edit payments: ";
    cin >> residentId;
    cin.ignore();

    // odemeleri okumak uzere dosyayi ac, eger acilamazsa hata mesaji yazdir
    ifstream file("data/Odeme.txt");
    if (!file)
    {
        cout << "No payments found.\n";
        return;
    }

    // gecici dosyayi yazmak uzere ac, eger acilamazsa hata mesaji yazdir
    ofstream temp("data/TempOdeme.txt");
    string line;
    bool found = false;

    // dosyayi satir satir oku
    while (getline(file, line))
    {
        // satiri parcala ve residentId'ye esit olmayanlari gecici dosyaya yaz
        stringstream ss(line);
        string token;
        getline(ss, token, ',');
        int id = stoi(token);

        // residentId degilse gecici dosyaya yaz
        if (id != residentId)
        {
            temp << line << "\n";
        }
        else // odeme bulundu, kullanicidan yeni odeme bilgilerini al
        {
            found = true;
            double amount;
            string date;

            cout << "Enter new Payment Amount: ";
            cin >> amount;
            cin.ignore();
            cout << "Enter new Payment Date (YYYY-MM-DD): ";
            getline(cin, date);

            // yeni odeme bilgilerini gecici dosyaya yaz
            temp << residentId << "," << amount << "," << date << "\n";
        }
    }

    file.close();
    temp.close();

    // odeme bulunduysa eski dosyayi sil ve gecici dosyayi eski dosyanin adina gecir
    if (found)
    {
        remove("data/Odeme.txt");
        rename("data/TempOdeme.txt", "data/Odeme.txt");
        cout << "Payments edited successfully.\n";
    }
    else // odeme bulunamadiysa gecici dosyayi sil
    {
        remove("data/TempOdeme.txt");
        cout << "No payments found for Resident ID.\n";
    }
}