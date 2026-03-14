// include/UsageManager.h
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
#ifndef USAGEMANAGER_H
#define USAGEMANAGER_H

#include "ResidentManager.h"

/*
    UsageManager classi, ResidentManager classini yonetir.
    UsageManager classi, ResidentManager classini kullanarak fonksiyonlarini cagirir.
*/

class UsageManager
{
public:
    void usePool(const ResidentManager &resManager) const;
    void useFitness(const ResidentManager &resManager) const;
};

#endif // USAGEMANAGER_H