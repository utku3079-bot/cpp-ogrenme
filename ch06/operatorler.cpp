#include <iostream>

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
   std::cout << dakika << " dk " << saniye << " sn" << '\n'  ;
}

int yonDuzelt(int aci)
{
    if (aci % 360 < 0)
        return aci % 360 + 360;
    else if (aci < 0)
        return aci % 360;
    else    
    {
        int aci1 = aci % 360;
        return aci1;
    }
}


int main()
{
    int dakika{dakikaYaz(155)};
    int saniye{saniyeYaz(155)};
    sureYaz(dakika, saniye);
    std::cout << "sayi ver" << '\n';
    int x{};
    std::cin >> x;
    int aci{yonDuzelt(x)};
    std::cout << aci << '\n';

}