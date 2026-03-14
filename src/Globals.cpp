// src/Globals.cpp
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
#include "Globals.h"
#include <fstream>
#include <string>
#include <sstream>
#include <iostream>

int nextResidentId = 0;
int nextFacilityId = 0;

/*
    initializeNextFacilityId fonksiyonu, mekan dosyasindaki mekan id'lerini okur ve en buyuk id'yi bulur.
    initializeNextFacilityId fonksiyonu, nextFacilityId'yi en buyuk id'den bir fazla yapar.

    initializeNextResidentId fonksiyonu, data dosyasindaki oturan id'lerini okur ve en buyuk id'yi bulur.
    initializeNextResidentId fonksiyonu, nextResidentId'yi en buyuk id'den bir fazla yapar.

    getNextFacilityId fonksiyonu, nextFacilityId'yi doner.
    incrementNextFacilityId fonksiyonu, nextFacilityId'yi bir artirir.

    getNextResidentId fonksiyonu, nextResidentId'yi doner.
    incrementNextResidentId fonksiyonu, nextResidentId'yi bir artirir.
 */

namespace Globals
{
    void initializeNextFacilityId()
    {
        // Process data/Mekan.txt
        std::ifstream mekanFile("data/Mekan.txt");
        if (mekanFile.is_open())
        {
            std::string line;
            while (std::getline(mekanFile, line))
            {
                int id;
                std::stringstream ss(line); // aldığımız line'ı ss stringinin içine koyar. Parçalamak daha kolay olsun diye daha kabiliyetli bir değişkenin içine koydu

                std::string token; // ss'ten alinacak parcalari bu variable'in icine koyacagiz

                // ss icinden type parametresini silerek type parametresini sildik
                std::getline(ss, token, ',');

                // ss icinden id parametresini silerek id parametresine koyduk
                std::getline(ss, token, ',');
                id = std::stoi(token);

                if (id > nextFacilityId)
                {
                    nextFacilityId = id;
                }
            }
            mekanFile.close();
        }
        nextFacilityId++;
    }

    void initializeNextResidentId()
    {
        // Process data/Resident.txt
        std::ifstream dataFile("data/Resident.txt");
        if (dataFile.is_open())
        {
            std::string line;
            while (std::getline(dataFile, line))
            {
                int id;
                std::stringstream ss(line);

                // type'i siliyoruz, id'i aliyoruz.
                std::string token;
                std::getline(ss, token, ',');
                std::getline(ss, token, ',');
                id = std::stoi(token);

                if (id > nextResidentId)
                {
                    nextResidentId = id;
                }
            }
            dataFile.close();
        }
        nextResidentId++;
    }

    int getNextFacilityId()
    {
        return nextFacilityId;
    }

    void incrementNextFacilityId()
    {
        nextFacilityId++;
    }

    int getNextResidentId()
    {
        return nextResidentId;
    }

    void incrementNextResidentId()
    {
        nextResidentId++;
    }
}
