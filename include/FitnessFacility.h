// include/FitnessFacility.h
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
#ifndef FITNESSFACILITY_H
#define FITNESSFACILITY_H

#include "Facility.h"

/*
    FitnessFacility classi, Facility classindan extend edilir.
    FitnessFacility classi, Facility classinin constructorlarini ve fonksiyonlarini kullanir.
    FitnessFacility classi, Facility classinin display fonksiyonunu override eder. (facility display fonksiyonunu kullanirarak kendi displayini yazar)
    FitnessFacility classi, Facility classinin getType fonksiyonunu override eder.
    FitnessFacility classi, Facility classinin id ve name parametrelerini kullanir.
    FitnessFacility classi, Facility classinin id ve name parametrelerini set eder.
    FitnessFacility classi, Facility classinin id ve name parametrelerini doner.
*/

class FitnessFacility : public Facility
{
public:
    FitnessFacility();                                  // Constructor
    FitnessFacility(int _id, const std::string &_name); // Constructor
    void display() const override;                      // Display function: Facility classinin display fonksiyonunu override eder (facility display fonksiyonunu kullanirarak kendi displayini yazar)
    int getType() const override;                       // getType function: Facility classinin getType fonksiyonunu override eder (type'i doner)
};

#endif // FITNESSFACILITY_H