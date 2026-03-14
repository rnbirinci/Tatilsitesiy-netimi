// src/PoolFacility.cpp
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
#include "PoolFacility.h"

// Constructorlar. Pool Mekani mekan classindan extend olur.
PoolFacility::PoolFacility() : Facility() {}

PoolFacility::PoolFacility(int _id, const std::string &_name)
    : Facility(_id, _name) {}

// Display fonksiyonu Resident classinin displayini de kullanarak ekrana bastirir
void PoolFacility::display() const
{
    std::cout << "Pool Facility | ";
    Facility::display();
    std::cout << std::endl;
}

// getType typei doner. const oldugundan herhangi bir parametreyi degistiremez
int PoolFacility::getType() const
{
    return 3;
}