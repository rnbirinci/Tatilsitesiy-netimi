// include/PaymentManager.h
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
#ifndef PAYMENTMANAGER_H
#define PAYMENTMANAGER_H

#include "Payment.h"

/*
    PaymentManager classi, Payment classlarini yonetir.
    PaymentManager classi, Payment classlarini ekler, listeler, siler ve editleme islemlerini yapar.
*/

class PaymentManager
{
public:
    void addPayment();
    void listPayments() const;
    void deletePayment();
    void editPayment();
};

#endif // PAYMENTMANAGER_H