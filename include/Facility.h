// include/Facility.h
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
#ifndef FACILITY_H
#define FACILITY_H

#include <string>
#include <iostream>

/*
    Facility classi, Diger mekan classlari icin bir base class olusturur.\
    Facility classi, id ve name parametrelerini tutar ve bu parametreleri set eder ve doner.
    Facility classi, display fonksiyonu ile id ve name parametrelerini ekrana bastirir.
    Facility classi, getType fonksiyonu ile tipini doner.
    Facility classi, virtual destructora sahiptir.
    Facility classi, pure virtual fonksiyonlara sahiptir. Pure virtual fonksiyon, base class'ta tanimlanir ve alt classlar tarafindan implement edilir.
    Facility classi, virtual fonksiyonlara sahiptir. Virtual fonksiyon, base class'ta tanimlanir ve alt classlar tarafindan override edilebilir.
*/
class Facility
{
protected:
    int id;
    std::string name;

public:
    Facility();
    Facility(int _id, const std::string &_name);
    virtual void display() const;              // Virtual function: Alt classlar tarafindan override edilebilir. Const oldugu icin class parametrelerini degistiremez.
    int getId() const;                         // Const oldugu icin class parametrelerini degistiremez.
    std::string getName() const;               // Const oldugu icin class parametrelerini degistiremez.
    void setId(int _id);                       // Class parametrelerini degistirir.
    void setName(const std::string &_name);    // Class parametrelerini degistirir. Aldigi name'in addressini alir.
    virtual int getType() const { return 0; }; // Pure virtual function: Alt classlar tarafindan implement edilir. Const oldugu icin class parametrelerini degistiremez.
    virtual ~Facility() {}                     // Virtual destructor: Alt classlar tarafindan override edilebilir.
};

#endif // FACILITY_H