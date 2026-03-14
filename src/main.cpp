// src/main.cpp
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
#include <iostream>
#include "FacilityManager.h"
#include "ResidentManager.h"
#include "PaymentManager.h"
#include "UsageManager.h"
#include "Globals.h"

void displayMainMenu();                        // Ana menüyu basar
void displayFacilityMenu(FacilityManager &fm); // Mekan menüsünü basar
void displayResidentMenu(ResidentManager &rm); // Oturan menüsünü basar
void displayPaymentMenu(PaymentManager &pm);   // Ödeme menüsünü basar

int main()
{
    Globals::initializeNextFacilityId();
    Globals::initializeNextResidentId();

    FacilityManager facilityManager;
    ResidentManager residentManager;
    PaymentManager paymentManager;
    UsageManager usageManager;

    int choice;

    while (true) // Menüleri sürekli olarak sunmak için sonsuz döngü
    {
        displayMainMenu();
        std::cout << "Choice: ";
        std::cin >> choice;
        std::cin.ignore(); // google: By default, it ignores the last '\n' present in the buffer

        switch (choice)
        {
        case 1:
            displayFacilityMenu(facilityManager);
            break;
        case 2:
            displayResidentMenu(residentManager);
            break;
        case 3:
            displayPaymentMenu(paymentManager);
            break;
        case 4:
            usageManager.usePool(residentManager);
            break;
        case 5:
            usageManager.useFitness(residentManager);
            break;
        case 6:
            std::cout << "Exiting program.\n";
            return 0;
        default:
            std::cout << "Invalid choice. Please try again.\n";
        }
    }

    return 0;
}

void displayMainMenu()
{
    std::cout << "\n=== Vacation Site Management ===\n";
    std::cout << "1. Manage Facilities\n";
    std::cout << "2. Manage Residents\n";
    std::cout << "3. Manage Payments\n";
    std::cout << "4. Use Pool\n";
    std::cout << "5. Use Fitness Facility\n";
    std::cout << "6. Exit\n";
}

void displayFacilityMenu(FacilityManager &fm)
{
    int choice;
    while (true) // Menüden kendi isteği ile çıkana kadar sonsuz döngü
    {
        std::cout << "\n=== Facility Management ===\n";
        std::cout << "1. Add Facility\n";
        std::cout << "2. Remove Facility\n";
        std::cout << "3. List Facilities\n";
        std::cout << "4. Edit Facility\n";
        std::cout << "5. Back to Main Menu\n";
        std::cout << "Choice: ";
        std::cin >> choice;
        std::cin.ignore();

        switch (choice)
        {
        case 1:
            fm.addFacility(); // mekan ekleme
            break;
        case 2:
            fm.deleteFacility(); // mekan silme
            break;
        case 3:
            fm.listFacilities(); // mekan listeleme
            break;
        case 4:
            fm.editFacility(); // mekan editleme
            break;
        case 5:
            return; // exit
        default:
            std::cout << "Invalid choice. Please try again.\n";
        }
    }
}

void displayResidentMenu(ResidentManager &rm)
{
    int choice;
    while (true)
    {
        std::cout << "\n=== Resident Management ===\n";
        std::cout << "1. Add Resident\n";
        std::cout << "2. Remove Resident\n";
        std::cout << "3. List Residents\n";
        std::cout << "4. Edit Resident\n";
        std::cout << "5. Back to Main Menu\n";
        std::cout << "Choice: ";
        std::cin >> choice;
        std::cin.ignore();

        switch (choice)
        {
        case 1:
            rm.addResident(); // oturan ekleme
            break;
        case 2:
            rm.deleteResident(); // oturan silme
            break;
        case 3:
            rm.listResidents(); // oturan listeleme
            break;
        case 4:
            rm.editResident(); // oturan editleme
            break;
        case 5:
            return; // exit
        default:
            std::cout << "Invalid choice. Please try again.\n";
        }
    }
}

void displayPaymentMenu(PaymentManager &pm)
{
    int choice;
    while (true)
    {
        std::cout << "\n=== Payment Management ===\n";
        std::cout << "1. Add Payment\n";
        std::cout << "2. Remove Payment\n";
        std::cout << "3. List Payments\n";
        std::cout << "4. Edit Payment\n";
        std::cout << "5. Back to Main Menu\n";
        std::cout << "Choice: ";
        std::cin >> choice;
        std::cin.ignore();

        switch (choice)
        {
        case 1:
            pm.addPayment(); // odeme ekleme
            break;
        case 2:
            pm.deletePayment(); // odeme silme
            break;
        case 3:
            pm.listPayments(); // odeme listeleme
            break;
        case 4:
            pm.editPayment(); // odeme editleme
            break;
        case 5:
            return; // menuden exit
        default:
            std::cout << "Invalid choice. Please try again.\n";
        }
    }
}