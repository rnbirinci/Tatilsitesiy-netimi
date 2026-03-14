// src/FacilityManager.cpp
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
#include "FacilityManager.h"
#include <fstream>
#include <sstream>
#include <algorithm>

// Mekan ekler
void FacilityManager::addFacility()
{
    // Type'i kullanicidan al
    int type;
    std::cout << "Select Facility Type:\n1. Apartment\n2. Fitness\n3. Pool\nChoice: ";
    std::cin >> type;
    std::cin.ignore();

    // Name'i kullanicidan al
    std::string name;
    ;
    std::cout << "Enter Facility Name: ";
    std::getline(std::cin, name); // cin fonk kullanarak tüm satırı alıyor

    // Yazmak uzere mekan txt dosyasi ac, eger acamadiysan hata ver
    std::ofstream file("data/Mekan.txt", std::ios::app); // ? app her bir yazmadan önce dosyanın sonuna gidiyor
    if (!file)
    {
        std::cout << "Error opening Mekan.txt for writing.\n";
        return;
    }

    Facility fac;

    if (type == 1)
    { // Apartment
        // Apartman ise apartman numarasi var
        int number;
        std::cout << "Enter Apartment Number: ";
        std::cin >> number;
        std::cin.ignore();

        file << type << "," << fac.getId() << "," << name << "," << number << "\n";
    }
    else if (type == 2 || type == 3)
    { // Fitness or Pool

        file << type << "," << fac.getId() << "," << name << "\n";
    }
    else
    {
        std::cout << "Invalid Facility Type.\n";
        file.close();
        return;
    }

    file.close(); // dosyayi kapat
    std::cout << "Facility added successfully.\n";
}

// Mekanlari listeler
void FacilityManager::listFacilities() const
{
    // Okumak uzere mekan dosyasini ac, dosya yoksa hata ver
    std::ifstream file("data/Mekan.txt");
    if (!file)
    {
        std::cout << "No facilities found.\n";
        return;
    }

    std::string line;
    while (std::getline(file, line)) // dosyada satır olduğu sürece çalışır
    {
        int type, id, number;
        std::string name;
        std::stringstream ss(line); // aldığımız line'ı ss stringinin içine koyar. Parçalamak daha kolay olsun diye daha kabiliyetli bir değişkenin içine koydu

        std::string token; // ss'ten alinacak parcalari bu variable'in icine koyacagiz

        // ss icinden type parametresini silerek type parametresine koyduk
        std::getline(ss, token, ',');
        type = std::stoi(token);

        // ss icinden id parametresini silerek id parametresine koyduk
        std::getline(ss, token, ',');
        id = std::stoi(token);

        // ss icinden name parametresini silerek name parametresine koyduk
        std::getline(ss, token, ',');
        name = token;

        if (type == 1)
        { // Apartment

            // ss icinden aparman id parametresini silerek number parametresine koyduk
            std::getline(ss, token, ',');
            number = std::stoi(token);
            Apartment apt(id, name, number);
            apt.display();
        }
        else if (type == 2)
        { // Fitness
            FitnessFacility fit(id, name);
            fit.display();
        }
        else if (type == 3)
        { // Pool
            PoolFacility pool(id, name);
            pool.display();
        }
    }

    file.close();
}

// Mekan siler
void FacilityManager::deleteFacility()
{
    // Silinmek istenen mekanin id'sini al
    int delId;
    std::cout << "Enter Facility ID to delete: ";
    std::cin >> delId;
    std::cin.ignore();

    // Okumak uzere mekan dosyasini ac, dosya yoksa hata ver
    std::ifstream file("data/Mekan.txt");
    if (!file)
    {
        std::cout << "No facilities found.\n";
        return;
    }

    // Yazmak uzere tempMekan ac. temp daha sonradan asil dosyamiz olacak.
    std::ofstream temp("data/TempMekan.txt");
    std::string line;
    bool found = false;

    // okumak icin actigimiz dosyanin her bir satiri icin satiri al;
    while (std::getline(file, line))
    {
        // type ve id'yi satirdan al
        std::stringstream ss(line);
        std::string token;
        std::getline(ss, token, ','); // type
        std::getline(ss, token, ','); // id
        int id = std::stoi(token);

        // Id silmek istedigimiz id degilse temp dosyasia aktar ve bir assagi satira gec
        if (id != delId)
        {
            temp << line << "\n";
        }
        else
        {
            // silmek istedigimiz id, bulundu'yu true yap ama temp'e aktarma
            found = true;
        }
    }

    // iki dosyayi da kapat
    file.close();
    temp.close();

    // Bulunduysa mekan'i silip temp'i mekan olarak degistir. Bulunamadiysa tempi sil
    if (found)
    {
        std::remove("data/Mekan.txt");
        std::rename("data/TempMekan.txt", "data/Mekan.txt");
        std::cout << "Facility deleted successfully.\n";
    }
    else
    {
        std::remove("data/TempMekan.txt");
        std::cout << "Facility ID not found.\n";
    }
}

// Mekan duzenler
void FacilityManager::editFacility()
{
    // Editlenmek istenen mekan'i aliyoruz
    int editId;
    std::cout << "Enter Facility ID to edit: ";
    std::cin >> editId;
    std::cin.ignore();

    // okumak uzere mekan dosyasini ac. Dosya yoksa hata ver
    std::ifstream file("data/Mekan.txt");
    if (!file)
    {
        std::cout << "No facilities found.\n";
        return;
    }

    // Yazmak uzere temp dosyasi ac
    std::ofstream temp("data/TempMekan.txt");
    std::string line;
    bool found = false; // editlemek istenen id varsa found true yapacağım

    // okumak icin actigimiz dosyanin her bir satiri icin, satiri al;
    while (std::getline(file, line))
    {
        // satirdan type ve id'yi al
        std::stringstream ss(line);
        std::string token;
        std::getline(ss, token, ',');
        int type = std::stoi(token);
        std::getline(ss, token, ',');
        int id = std::stoi(token);

        if (id == editId)
        {
            // Eger editlenmek istenen satira geldiysek found'u true yap. Yeni ismi al
            found = true;
            std::string name;
            std::cout << "Enter new Facility Name: ";
            std::getline(std::cin, name);

            if (type == 1)
            { // Apartment
                // Apartman ise yeni apartman ismini ve numarasini al
                std::string numberStr;
                int number;
                std::getline(ss, numberStr, ','); // burada ss icinden apartman ismi kismini siliyoruz. Boylece apartman id'ye ulasabilecegiz
                std::getline(ss, numberStr, ',');
                number = std::stoi(numberStr);
                std::cout << "Enter new Apartment Number: ";
                std::cin >> number;
                std::cin.ignore();

                // tempe ekle ve alt satira gec
                temp << type << "," << id << "," << name << "," << number << "\n";
            }
            else
            { // Fitness or Pool
                temp << type << "," << id << "," << name << "\n";
            }
        }
        else
        {
            // editlenmek istenen mekan degilse oldugu gibi temp'e gecir
            temp << line << "\n";
        }
    }

    // dosyalari kapat
    file.close();
    temp.close();

    // eger bulunduysa mekan dosyasini silip temp'i mekan yap. Bulunmadiysa temp'i sil
    if (found)
    {
        std::remove("data/Mekan.txt");
        std::rename("data/TempMekan.txt", "data/Mekan.txt");
        std::cout << "Facility edited successfully.\n";
    }
    else
    {
        std::remove("data/TempMekan.txt");
        std::cout << "Facility ID not found.\n";
    }
}