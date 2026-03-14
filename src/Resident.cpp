// src/Resident.cpp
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
#include "Resident.h"
#include "Globals.h"

// Oturan classi constructorlari. Resident classi ana bir classtir ve baska classlar bunu extend eder.
// Resident classi, id, name ve apartmentId parametrelerini tutar ve bu parametreleri set eder ve doner.
// Globaldeki getNextResidentId fonksiyonunu cagirir ve id'yi alir.
Resident::Resident() : id(Globals::getNextResidentId()), name(""), apartmentId(0)
{
    Globals::incrementNextResidentId();
}

Resident::Resident(int _id, const std::string &_name, int _apartmentId)
    : id(_id), name(_name), apartmentId(_apartmentId) {}

// ID, Name ve Apartment classini ekrana bastirir.
void Resident::display() const
{
    std::cout << "ID: " << id << " | Name: " << name << " | Apartment ID: " << apartmentId;
}

// getId, id'yi doner. Const oldugundan herhangi bir parametreyi degistiremez
int Resident::getId() const
{
    return id;
}

// getName, name'i geri doner. Const oldugundan herhangi bir parametreyi degistiremez
std::string Resident::getName() const
{
    return name;
}

// getApartmentId, apartment id'yi doner. Const oldugundan herhangi bir parametreyi degistiremez
int Resident::getApartmentId() const
{
    return apartmentId;
}

// setterlar:
void Resident::setId(int _id)
{
    id = _id;
}

// addressini alir
void Resident::setName(const std::string &_name)
{
    name = _name;
}

void Resident::setApartmentId(int _apartmentId)
{
    apartmentId = _apartmentId;
}