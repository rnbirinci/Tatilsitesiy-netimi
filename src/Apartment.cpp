// src/Apartment.cpp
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
#include "Apartment.h"

// constructorlar
Apartment::Apartment() : Facility(), number(0) {}

Apartment::Apartment(int _id, const std::string &_name, int _number)
    : Facility(_id, _name), number(_number) {}

// Display hem kendisi hemde Ana class olan Facility'nin displayi ile
// ekrana apartman bilgilerini yazar
void Apartment::display() const
{
    std::cout << "Apartment | ";
    Facility::display();
    std::cout << " | Number: " << number << std::endl;
}

// getNumber aparman numarasini doner. classtaki parametreleri degistirmemesi icin
// const kullanildi.
int Apartment::getNumber() const
{
    return number;
}

// setNumber apartman numarasini degistirir.
void Apartment::setNumber(int _number)
{
    number = _number;
}

// getType tipi doner. classtaki parametreleri degistirmemesi icin
int Apartment::getType() const
{
    return 1;
}