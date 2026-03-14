// include/Guest.h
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
#ifndef GUEST_H
#define GUEST_H

#include "Resident.h"

/*
    Guest classi, Resident classindan extend edilir.
    Guest classi, Resident classinin constructorlarini ve fonksiyonlarini kullanir.
    Guest classi, Resident classinin display fonksiyonunu override eder. (Resident display fonksiyonunu kullanirarak kendi displayini yazar)
    Guest classi, Resident classinin getType fonksiyonunu override eder.
    Guest classi, Resident classinin id, name ve apartmentId parametrelerini kullanir.
    Guest classi, Resident classinin id, name ve apartmentId parametrelerini set eder.
    Guest classi, Resident classinin id, name ve apartmentId parametrelerini doner.
    Guest classi, Resident classinin id, name ve apartmentId parametrelerini ekrana bastirir.
    Guest classi, Resident classinin id, name ve apartmentId parametrelerini ekrana bastirir.
*/

class Guest : public Resident
{
private:
    std::string visitDate;

public:
    Guest();
    Guest(int _id, const std::string &_name, int _apartmentId, const std::string &_visitDate);
    void display() const override;                    // Display function: Resident classinin display fonksiyonunu override eder (Resident display fonksiyonunu kullanirarak kendi displayini yazar)
    std::string getVisitDate() const;                 // getVisitDate function: visitDate'i doner. Const oldugu icin class parametrelerini degistiremez
    void setVisitDate(const std::string &_visitDate); // setVisitDate function: visitDate'i degistirir. Aldigi visitDate'in addressini alir.
    int getType() const override;                     // getType function: Resident classinin getType fonksiyonunu override eder (type'i doner)
};

#endif // GUEST_H