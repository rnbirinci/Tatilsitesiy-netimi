// src/FitnessFacility.cpp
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
#include "FitnessFacility.h"

// Constructorlar. Fitness facility mekan'dan extend oluyor
FitnessFacility::FitnessFacility() : Facility() {}

FitnessFacility::FitnessFacility(int _id, const std::string &_name)
    : Facility(_id, _name) {}

// Display fonksiyonu facility classindaki display'i de kullanarak ekrana yazdirir
void FitnessFacility::display() const
{
    std::cout << "Fitness Facility | ";
    Facility::display();
    std::cout << std::endl;
}

// getType fitness type'ini ekrana yazdirir. Const oldugundan classtaki parametreleri degistiremez
int FitnessFacility::getType() const
{
    return 2;
}