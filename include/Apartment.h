// include/Apartment.h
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

#ifndef APARTMENT_H
#define APARTMENT_H

#include "Facility.h"

// Apartment classi Facility classindan extend edilir.
// Apartment classi Facility classinin constructorlarini ve fonksiyonlarini kullanir.
// Apartment classi Facility classinin display fonksiyonunu override eder. (facility display fonksiyonunu kullanirarak kendi displayini yazar)
// Apartment classi Facility classinin getType fonksiyonunu override eder.
// Apartment classi Facility classinin id ve name parametrelerini kullanir.
// Apartment classi Facility classinin id ve name parametrelerini set eder.
// Apartment classi Facility classinin id ve name parametrelerini doner.
class Apartment : public Facility
{
private:
    int number;

public:
    Apartment();
    Apartment(int _id, const std::string &_name, int _number);
    void display() const override;
    int getNumber() const;
    void setNumber(int _number);
    int getType() const override;
};

#endif // APARTMENT_H