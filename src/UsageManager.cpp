// src/UsageManager.cpp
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
#include "UsageManager.h"
#include <fstream>
#include <sstream>
#include <algorithm>

void UsageManager::usePool(const ResidentManager &resManager) const
{
    // Havuzu kullanacak oturan id'sini aliyoruz
    int residentId;
    std::cout << "Enter Resident ID using the pool: ";
    std::cin >> residentId;
    std::cin.ignore();

    // Okumak uzere data dosyasini aciyoruz. Dosya yoksa hata veriyoruz
    std::ifstream resFile("data/Resident.txt");
    if (!resFile)
    {
        std::cout << "No residents found.\n";
        return;
    }

    // Her bir daya dosyasi satiri icin;
    std::string line;
    int apartmentId = -1;
    bool isResident = false;
    while (std::getline(resFile, line))
    {
        // type ve id'yi aliyoruz
        std::stringstream ss(line);
        std::string token;
        std::getline(ss, token, ',');
        int type = std::stoi(token);
        std::getline(ss, token, ',');
        int id = std::stoi(token);

        // dogru id'yi bulduysak is resident'i true yapip apartment id'yi aliyoruz
        if (id == residentId)
        {
            isResident = true;
            if (type == 1 || type == 2)
            { // Head of Family or Guest
                std::getline(ss, token, ',');
                std::getline(ss, token, ',');
                apartmentId = std::stoi(token);
            }
            break;
        }
    }
    resFile.close();

    // resident true olmadiysa bulamadigimizi belitip cikiyoruz
    if (!isResident)
    {
        std::cout << "Resident ID not found.\n";
        return;
    }

    // Borcu var mi diye bakiyoruz
    bool hasDebt = resManager.hasDebt(apartmentId);

    // Yazmak uzere HavuzKul dosyasini aciyoruz. Acamazsak hata veriyoruz.
    std::ofstream poolFile("data/HavuzKul.txt", std::ios::app);
    if (!poolFile)
    {
        std::cout << "Error opening HavuzKul.txt for writing.\n";
        return;
    }

    // Eger borcu yoksa kullandiriyoruz, varsa kullandirmiyoruz
    if (!hasDebt)
    {
        poolFile << residentId << ",Kullandırıldı\n";
        std::cout << "Pool access granted.\n";
    }
    else
    {
        poolFile << residentId << ",Kullandırılmadı\n";
        std::cout << "Pool access denied due to outstanding debt.\n";
    }

    poolFile.close();
}

void UsageManager::useFitness(const ResidentManager &resManager) const
{
    // Fitness salonunu kullanacak oturan id'sini aliyoruz
    int residentId;
    std::cout << "Enter Resident ID using the fitness facility: ";
    std::cin >> residentId;
    std::cin.ignore();

    // Okumak uzere data dosyasini aciyoruz. Dosya yoksa hata veriyoruz
    std::ifstream resFile("data/Resident.txt");
    if (!resFile)
    {
        std::cout << "No residents found.\n";
        return;
    }

    // Her bir daya dosyasi satiri icin;
    std::string line;
    int apartmentId = -1;
    bool isResident = false;
    while (std::getline(resFile, line))
    {
        // type ve id'yi aliyoruz
        std::stringstream ss(line);
        std::string token;
        std::getline(ss, token, ',');
        int type = std::stoi(token);
        std::getline(ss, token, ',');
        int id = std::stoi(token);

        // dogru id'yi bulduysak is resident'i true yapip apartment id'yi aliyoruz
        if (id == residentId)
        {
            isResident = true;
            if (type == 1 || type == 2)
            { // Head of Family or Guest
                std::getline(ss, token, ',');
                std::getline(ss, token, ',');
                apartmentId = std::stoi(token);
            }
            break;
        }
    }
    resFile.close();

    // resident true olmadiysa bulamadigimizi belitip cikiyoruz
    if (!isResident)
    {
        std::cout << "Resident ID not found.\n";
        return;
    }

    // Check for debt
    bool hasDebt = resManager.hasDebt(apartmentId);

    // Yazmak uzere HavuzKul dosyasini aciyoruz. Acamazsak hata veriyoruz.
    std::ofstream fitnessFile("data/Fitness.txt", std::ios::app);
    if (!fitnessFile)
    {
        std::cout << "Error opening Fitness.txt for writing.\n";
        return;
    }

    // Eger borcu yoksa kullandiriyoruz, varsa kullandirmiyoruz
    if (!hasDebt)
    {
        fitnessFile << residentId << ",Kullandırıldı\n";
        std::cout << "Fitness access granted.\n";
    }
    else
    {
        fitnessFile << residentId << ",Kullandırılmadı\n";
        std::cout << "Fitness access denied due to outstanding debt.\n";
    }

    fitnessFile.close();
}