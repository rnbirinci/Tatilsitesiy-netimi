// src/Globals.h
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
#ifndef GLOBALS_H
#define GLOBALS_H

namespace Globals
{
    void initializeNextFacilityId();
    int getNextFacilityId();
    void incrementNextFacilityId();

    void initializeNextResidentId();
    int getNextResidentId();
    void incrementNextResidentId();
}

#endif // GLOBALS_H