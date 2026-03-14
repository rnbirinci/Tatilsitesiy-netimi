// src/ResidentManager.cpp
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
#include "ResidentManager.h"
#include <fstream>
#include <sstream>
#include <algorithm>

void ResidentManager::addResident()
{
    // type parametresini istiyoruz
    int type;
    std::cout << "Select Resident Type:\n1. Head of Family\n2. Guest\nChoice: ";
    std::cin >> type;
    std::cin.ignore();

    // oturan ismi, aparman id'yi aliyoruz
    int apartmentId;
    std::string name;
    std::cout << "Enter Resident Name: ";
    std::getline(std::cin, name);
    std::cout << "Enter Apartment ID: ";
    std::cin >> apartmentId;
    std::cin.ignore();

    // Yazmak uzere data dosyasini acmaya calisiyoruz. Acamazsak hata veriyoruz
    std::ofstream file("data/Resident.txt", std::ios::app);
    if (!file)
    {
        std::cout << "Error opening Resident.txt for writing.\n";
        return;
    }

    Resident res;

    // type parametresine gore data'ya yazdiriyoruz.
    if (type == 1)
    { // Head of Family
        file << type << "," << res.getId() << "," << name << "," << apartmentId << "\n";
    }
    else if (type == 2)
    { // Guest
        std::string visitDate;
        std::cout << "Enter Visit Date (YYYY-MM-DD): ";
        std::getline(std::cin, visitDate);
        file << type << "," << res.getId() << "," << name << "," << apartmentId << "," << visitDate << "\n";
    }
    else // eger 1 veya 2 degilse hata firlatiyoruz.
    {
        std::cout << "Invalid Resident Type.\n";
        file.close();
        return;
    }

    file.close();
    std::cout << "Resident added successfully.\n";
}

void ResidentManager::listResidents() const
{
    // Okumak uzere data dosyasini aciyoruz, eger yoksa hata veriyoruz
    std::ifstream file("data/Resident.txt");
    if (!file)
    {
        std::cout << "No residents found.\n";
        return;
    }

    // data dosyasindaki her bir satir icin satiri line'a koyuyuoruz
    std::string line;
    while (std::getline(file, line))
    {
        int type, id, apartmentId;
        std::string name, visitDate;
        std::stringstream ss(line);

        // type, id ve name'i aliyoruz.
        std::string token;
        std::getline(ss, token, ',');
        type = std::stoi(token);
        std::getline(ss, token, ',');
        id = std::stoi(token);
        std::getline(ss, token, ',');
        name = token;

        std::getline(ss, token, ',');
        apartmentId = std::stoi(token);

        // type 1 ise aile reisi, 2 ise misafirin display'ini cagiriyoruz
        if (type == 1)
        { // Head of Family
            HeadOfFamily hof(id, name, apartmentId);
            hof.display();
        }
        else if (type == 2)
        { // Guest
            std::getline(ss, token, ',');
            visitDate = token;
            Guest guest(id, name, apartmentId, visitDate);
            guest.display();
        }
    }

    file.close();
}

void ResidentManager::deleteResident()
{
    // Silinmek istenen oturan'in id'sini aliyoruz
    int delId;
    std::cout << "Enter Resident ID to delete: ";
    std::cin >> delId;
    std::cin.ignore();

    // Okumak uzere data dosyasini aciyoruz, eger yoksa hata veriyoruz
    std::ifstream file("data/Resident.txt");
    if (!file)
    {
        std::cout << "No residents found.\n";
        return;
    }

    // Yazmak uzere temp dosyasi olusturuyozu
    std::ofstream temp("data/TempResident.txt");
    std::string line;
    bool found = false;

    // Data dosyasindaki her bir satir icin;
    while (std::getline(file, line))
    {
        // type ve id'yi aliyoruz
        std::stringstream ss(line);
        std::string token;
        std::getline(ss, token, ','); // type
        std::getline(ss, token, ','); // id
        int id = std::stoi(token);

        // Silinmek istenen id degilse satiri direkt temp'e aktariyoruz ve alt satira geciyoruz
        if (id != delId)
        {
            temp << line << "\n";
        }
        else // silinmek istenen satir ise found'u true yapiyoruz ama satiri temp'e gecirmiyoruz
        {
            found = true;
        }
    }

    // dosyalari kapatiyoruz
    file.close();
    temp.close();

    // Eger bulduysak data'yi silip temp'in adini data yapiyoruz, bulamadiysak temp'i siliyoruz
    if (found)
    {
        std::remove("data/Resident.txt");
        std::rename("data/TempResident.txt", "data/Resident.txt");
        std::cout << "Resident deleted successfully.\n";
    }
    else
    {
        std::remove("data/TempResident.txt");
        std::cout << "Resident ID not found.\n";
    }
}

void ResidentManager::editResident()
{
    // editlenmek istenen oturan id'sini aliyoruz
    int editId;
    std::cout << "Enter Resident ID to edit: ";
    std::cin >> editId;
    std::cin.ignore();

    // Okumak uzere data dosyasini aciyoruz, eger yoksa hata veriyoruz
    std::ifstream file("data/Resident.txt");
    if (!file)
    {
        std::cout << "No residents found.\n";
        return;
    }

    // Yazmak icin temp dosyasini aciyoruz
    std::ofstream temp("data/TempResident.txt");
    std::string line;
    bool found = false;

    // data dosyasindaki her bir satir icin;
    while (std::getline(file, line))
    {
        // type ve id parametrelerini satirdsn aliyoruz
        std::stringstream ss(line);
        std::string token;
        std::getline(ss, token, ',');
        int type = std::stoi(token);
        std::getline(ss, token, ',');
        int id = std::stoi(token);

        // editlemek istedigimiz id ise yeni ismi ve aparman id'sni alip tipine gore temp'e yaziyoruz
        if (id == editId)
        {
            found = true;
            std::string name;
            int apartmentId;
            std::cout << "Enter new Resident Name: ";
            std::getline(std::cin, name);
            std::cout << "Enter new Apartment ID: ";
            std::cin >> apartmentId;
            std::cin.ignore();

            if (type == 1)
            { // Head of Family
                temp << type << "," << id << "," << name << "," << apartmentId << "\n";
            }
            else if (type == 2)
            { // Guest
                std::string visitDate;
                std::cout << "Enter new Visit Date (YYYY-MM-DD): ";
                std::getline(std::cin, visitDate);
                temp << type << "," << id << "," << name << "," << apartmentId << "," << visitDate << "\n";
            }
        }
        else // editlenmek istenen oturan degilse, satiri temp'e direkt geciriyoruz
        {
            temp << line << "\n";
        }
    }

    file.close();
    temp.close();

    // eger bulunduysa datayi silip temp'i data yapiyoruz
    if (found)
    {
        std::remove("data/Resident.txt");
        std::rename("data/TempResident.txt", "data/Resident.txt");
        std::cout << "Resident edited successfully.\n";
    }
    else
    {
        std::remove("data/TempResident.txt");
        std::cout << "Resident ID not found.\n";
    }
}

bool ResidentManager::hasDebt(int resId) const
{
    // Okumak uzere odeme dosyasini aciyoruz, eger yoksa hata veriyoruz
    std::ifstream file("data/Odeme.txt");
    if (!file)
    {
        std::cout << "No payments found.\n";
        return false;
    }

    // data dosyasindaki her bir satir icin;
    std::string line;
    double totalDebt = 0;
    while (std::getline(file, line))
    {
        // residentId, amount ve date'i aliyoruz
        std::stringstream ss(line);
        std::string token;
        std::getline(ss, token, ',');
        int residentId = std::stoi(token);
        std::getline(ss, token, ',');
        double amount = std::stod(token);
        std::getline(ss, token, ',');
        std::string date = token;

        // residentId apartmentId'ye esitse totalDebt'e amount'u ekliyoruz
        if (residentId == resId)
        {
            totalDebt += amount;
        }
    }

    file.close();

    // totalDebt 0'dan buyukse borcu var demektir
    if (totalDebt > 0)
    {
        std::cout << "Resident has a debt of " << totalDebt << " TL.\n";
        return true;
    }
    else
    {
        std::cout << "Resident has no debt.\n";
        return false;
    }
}