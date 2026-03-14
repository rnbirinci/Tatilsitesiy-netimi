// include/Resident.h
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
#ifndef RESIDENT_H
#define RESIDENT_H

#include <string>
#include <iostream>

/*
    Resident classi, Base class olusturur.
    Resident classi, id, name ve apartmentId parametrelerini tutar ve bu parametreleri set eder ve doner.
    Resident classi, display fonksiyonu ile id, name ve apartmentId parametrelerini ekrana bastirir.
    Resident classi, getType fonksiyonu ile tipini doner.
    Resident classi, virtual destructora sahiptir.
    Resident classi, pure virtual fonksiyonlara sahiptir. Pure virtual fonksiyon, base class'ta tanimlanir ve alt classlar tarafindan implement edilir.
    Resident classi, virtual fonksiyonlara sahiptir. Virtual fonksiyon, base class'ta tanimlanir ve alt classlar tarafindan override edilebilir.
*/

class Resident
{
protected:
    int id;
    std::string name;
    int apartmentId;

public:
    Resident();
    Resident(int _id, const std::string &_name, int _apartmentId);
    virtual void display() const;              // Virtual function: Alt classlar tarafindan override edilebilir. Const oldugu icin class parametrelerini degistiremez.
    int getId() const;                         // Const oldugu icin class parametrelerini degistiremez.
    std::string getName() const;               // Const oldugu icin class parametrelerini degistiremez.
    int getApartmentId() const;                // Const oldugu icin class parametrelerini degistiremez.
    void setId(int _id);                       // Class parametrelerini degistirir.
    void setName(const std::string &_name);    // Class parametrelerini degistirir. Aldigi name'in addressini alir.
    void setApartmentId(int _apartmentId);     // Class parametrelerini degistirir.
    virtual int getType() const { return 0; }; // Pure virtual function: Alt classlar tarafindan implement edilir. Const oldugu icin class parametrelerini degistiremez.
    virtual ~Resident() {}                     // Virtual destructor: Alt classlar tarafindan override edilebilir.
};

#endif // RESIDENT_H