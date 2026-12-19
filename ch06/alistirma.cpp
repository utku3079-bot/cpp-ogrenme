#include <iostream>
#include <string>
constexpr int bataryaEsigi{30};

int dakikaYaz(int toplamsaniye)
{
    int dakika = toplamsaniye / 60 ;
    return dakika ;
}

int saniyeYaz(int toplamsaniye)
{
   int saniye = toplamsaniye % 60 ;
   return saniye;
}

void sureYaz(int dakika, int saniye)
{
   std::cout << "Sure " << dakika << " dk " << saniye << " sn" << '\n'  ;
}

int yonHesapla(int baslangic, int donus)
{
    int aci = baslangic + donus;
    return aci;
}

int yonDuzelt(int aci)
{
    if (aci % 360 < 0)
        return aci % 360 + 360;
    else    
    {
        int aci1 = aci % 360;
        return aci1;
    }
}

void yonYaz(int aci)
{
    std::cout << "Yeni yon " << aci << '\n';
}

void bataryaDurumu( double batarya)
{
    std::string durum{( batarya >= bataryaEsigi ) ? "DEVAM" : "DON"};
    std::cout << durum << '\n';
}
int main()
{
    std::cout << "Toplam sureyi yazin: ";
    int toplamSaniye{};
    std::cin >> toplamSaniye;
    int dakika{dakikaYaz(toplamSaniye)};
    int saniye{saniyeYaz(toplamSaniye)};
    sureYaz(dakika, saniye);
    std::cout << "Baslangic acisini yazin: " << '\n';
    int baslangic{};
    std::cin >> baslangic;
    std::cout << "Donus adedini yazin: " << '\n';
    int donus{};
    std::cin >> donus;
    int ciplakAci{yonHesapla(baslangic, donus)};
    int duzeltilmisAci{yonDuzelt(ciplakAci)};
    yonYaz(duzeltilmisAci);
    double batarya{};
    std::cin >> batarya;
    bataryaDurumu(batarya);
}