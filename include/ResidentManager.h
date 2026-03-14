// include/ResidentManager.h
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
#ifndef RESIDENTMANAGER_H
#define RESIDENTMANAGER_H

#include "Resident.h"
#include "HeadOfFamily.h"
#include "Guest.h"

/*
    ResidentManager classi, Resident classlarini yonetir.
    ResidentManager classi, Resident classlarini ekler, listeler, siler ve editleme islemlerini yapar.
    ResidentManager classi, hasDebt fonksiyonu ile borcu olan apartmanlari kontrol eder.
*/

class ResidentManager
{
public:
    void addResident();
    void listResidents() const;
    void deleteResident();
    void editResident();
    bool hasDebt(int resId) const; // Borcu olan apartmanlari kontrol eder.
};

#endif // RESIDENTMANAGER_H