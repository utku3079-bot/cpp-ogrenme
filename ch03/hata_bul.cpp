// HATA AYIKLAMA ALISTIRMASI (Claude yazdi, kasitli hata iceriyor)
// Program: kalkis irtifasi, hedef irtifa ve tirmanma hizi verilince
// tirmanmanin kac saniye surecegini hesaplar.
// Test: kalkis 10, hedef 110, hiz 5  ->  beklenen: 20 s
// Bu kodda anlam hatasi var. Hatayi bul ve duzelt.

#include <iostream>

double getDeger()
{
    double deger{};
    std::cin >> deger;
    return deger;
}
double mesafeHesapla(double kalkis, double hedef)
{
    #ifdef HATA_AYIKLA
    std::cerr << "Aradaki mesafe:" << hedef - kalkis << '\n'; 
    #endif
    return hedef - kalkis;
}

double sureHesapla(double mesafe, double hiz)
{
    #ifdef HATA_AYIKLA
    std::cerr << "sureHesapla: mesafe=" << mesafe << " hiz=" << hiz << '\n';
    #endif
    return mesafe / hiz;
}

int main()
{
    std::cout << "Kalkis irtifasi (m): ";
    double kalkis{getDeger()};
    std::cout << "Hedef irtifa (m): ";
    double hedef{getDeger()};
    std::cout << "Tirmanma hizi (m/s): ";
    double hiz{getDeger()};

    double mesafe{mesafeHesapla(kalkis, hedef)};
    double sure{sureHesapla(mesafe, hiz)};

    std::cout << "Tirmanma suresi: " << sure << " s\n";
    return 0;
}
