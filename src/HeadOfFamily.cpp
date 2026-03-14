// src/HeadOfFamily.cpp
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
#include "HeadOfFamily.h"

// Constructorlar. HeadOfFamily (aile reisi) Resident classindan extend olur
HeadOfFamily::HeadOfFamily() : Resident() {}

HeadOfFamily::HeadOfFamily(int _id, const std::string &_name, int _apartmentId)
    : Resident(_id, _name, _apartmentId) {}

// Display fonksiyonu Resident classinin displayini de kullanarak ekrana bastirir
void HeadOfFamily::display() const
{
    std::cout << "Head of Family | ";
    Resident::display();
    std::cout << std::endl;
}

// getType typei doner. const oldugundan herhangi bir parametreyi degistiremez
int HeadOfFamily::getType() const
{
    return 1;
}