// src/Facility.cpp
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
#include "Facility.h"
#include "Globals.h"
// Ana class. Diger mekan ile ilgili classlar buradan extend olacaklar

// constructorlar
// Globals'daki getNextFacilityId fonksiyonunu cagirir ve id'yi alir.
Facility::Facility() : id(Globals::getNextFacilityId()), name("")
{
    Globals::incrementNextFacilityId();
}

Facility::Facility(int _id, const std::string &_name) : id(_id), name(_name) {}

// Display ekrana ID ve Name bilgilerini yazar. Parametreleri degistiremesin diye
// const kullanildi.
void Facility::display() const
{
    std::cout << "ID: " << id << " | Name: " << name;
}

// getId, id doner. Parametreleri degistiremesin diye
// const kullanildi.
int Facility::getId() const
{
    return id;
}

// getName, name doner. Parametreleri degistiremesin diye
// const kullanildi.
std::string Facility::getName() const
{
    return name;
}

// setId gelen id'yi class'a setler.
void Facility::setId(int _id)
{
    id = _id;
}

// setName gelen name'i class'a setler. Burada gonderilen stringin addresini aliyoruz ve
// classtaki name'e addressi veriyoruz.
void Facility::setName(const std::string &_name)
{
    name = _name;
}