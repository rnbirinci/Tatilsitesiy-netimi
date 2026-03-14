// include/PoolFacility.h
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
#ifndef POOLFACILITY_H
#define POOLFACILITY_H

#include "Facility.h"

/*
    PoolFacility classi, Facility classindan extend edilir.
    PoolFacility classi, Facility classinin constructorlarini ve fonksiyonlarini kullanir.
    PoolFacility classi, Facility classinin display fonksiyonunu override eder. (facility display fonksiyonunu kullanirarak kendi displayini yazar)
    PoolFacility classi, Facility classinin getType fonksiyonunu override eder.
    PoolFacility classi, Facility classinin id ve name parametrelerini kullanir.
    PoolFacility classi, Facility classinin id ve name parametrelerini set eder.
    PoolFacility classi, Facility classinin id ve name parametrelerini doner.
    PoolFacility classi, Facility classinin id ve name parametrelerini ekrana bastirir.
*/

class PoolFacility : public Facility
{
public:
    PoolFacility();
    PoolFacility(int _id, const std::string &_name);
    void display() const override; // Display function: Facility classinin display fonksiyonunu override eder (facility display fonksiyonunu kullanirarak kendi displayini yazar)
    int getType() const override;  // getType function: Facility classinin getType fonksiyonunu override eder (type'i doner)
};

#endif // POOLFACILITY_H