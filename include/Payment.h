// include/Payment.h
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
#ifndef PAYMENT_H
#define PAYMENT_H

#include <string>

/*
    Payment classi, Resident classindan extend edilir.
    Payment classi, Resident classinin constructorlarini ve fonksiyonlarini kullanir.
    Payment classi, Resident classinin display fonksiyonunu override eder. (Resident display fonksiyonunu kullanirarak kendi displayini yazar)
    Payment classi, Resident classinin getType fonksiyonunu override eder.
    Payment classi, Resident classinin id, name ve apartmentId parametrelerini kullanir.
    Payment classi, Resident classinin id, name ve apartmentId parametrelerini set eder.
    Payment classi, Resident classinin id, name ve apartmentId parametrelerini doner.
    Payment classi, Resident classinin id, name ve apartmentId parametrelerini ekrana bastirir.
    Payment classi, Resident classinin id, name ve apartmentId parametrelerini ekrana bastirir.
*/

class Payment
{
public:
    int residentId;
    double amount;
    std::string date;

    Payment();
    Payment(int _residentId, double _amount, const std::string &_date);
};

#endif // PAYMENT_H