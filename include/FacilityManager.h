// include/FacilityManager.h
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
#ifndef FACILITYMANAGER_H
#define FACILITYMANAGER_H

#include "Facility.h"
#include "Apartment.h"
#include "FitnessFacility.h"
#include "PoolFacility.h"

/*
    FacilityManager classi, Facility classlarini yonetir.
    FacilityManager classi, Facility classlarini ekler, listeler, siler ve editleme islemlerini yapar.
*/

class FacilityManager
{
public:
    void addFacility();          // Mekan ekler
    void listFacilities() const; // Mekan listeler, const kullanildi cunku class parametrelerini degistirmez  burada amaç listelemek, yanlışıkla içeriği değiştirmemek için yazdım
    void deleteFacility();       // Mekan siler
    void editFacility();         // Mekan editleme yapar
};

#endif // FACILITYMANAGER_H