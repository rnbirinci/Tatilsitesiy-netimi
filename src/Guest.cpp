// src/Guest.cpp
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
#include "Guest.h"

// Constructorlar. Guest class'i resident classindan extend oluyor.
Guest::Guest() : Resident(), visitDate("") {}

Guest::Guest(int _id, const std::string &_name, int _apartmentId, const std::string &_visitDate)
    : Resident(_id, _name, _apartmentId), visitDate(_visitDate) {}

// Display fonksiyonu Resident classinin displayini de kullanarak ekrana bastirir
void Guest::display() const
{
    std::cout << "Guest | ";
    Resident::display();
    std::cout << " | Visit Date: " << visitDate << std::endl;
}

// getVisitDate visitdate'i doner. const oldugundan herhangi bir parametreyi degistiremez
std::string Guest::getVisitDate() const
{
    return visitDate;
}

// setVisitDate gonderilen visitDate'in addressini classin visitDate'ine setler
void Guest::setVisitDate(const std::string &_visitDate)
{
    visitDate = _visitDate;
}

// getType typei doner. const oldugundan herhangi bir parametreyi degistiremez
int Guest::getType() const
{
    return 2;
}