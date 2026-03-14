// include/HeadOfFamily.h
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
#ifndef HEADOFFAMILY_H
#define HEADOFFAMILY_H

#include "Resident.h"

/*
    HeadOfFamily classi, Resident classindan extend edilir.
    HeadOfFamily classi, Resident classinin constructorlarini ve fonksiyonlarini kullanir.
    HeadOfFamily classi, Resident classinin display fonksiyonunu override eder. (Resident display fonksiyonunu kullanirarak kendi displayini yazar)
    HeadOfFamily classi, Resident classinin getType fonksiyonunu override eder.
    HeadOfFamily classi, Resident classinin id, name ve apartmentId parametrelerini kullanir.
    HeadOfFamily classi, Resident classinin id, name ve apartmentId parametrelerini set eder.
    HeadOfFamily classi, Resident classinin id, name ve apartmentId parametrelerini doner.
    HeadOfFamily classi, Resident classinin id, name ve apartmentId parametrelerini ekrana bastirir.
    HeadOfFamily classi, Resident classinin id, name ve apartmentId parametrelerini ekrana bastirir.
*/

class HeadOfFamily : public Resident
{
public:
    HeadOfFamily();
    HeadOfFamily(int _id, const std::string &_name, int _apartmentId);
    void display() const override; // Display function: Resident classinin display fonksiyonunu override eder (Resident display fonksiyonunu kullanirarak kendi displayini yazar)
    int getType() const override;  // getType function: Resident classinin getType fonksiyonunu override eder (type'i doner)
};

#endif // HEADOFFAMILY_H