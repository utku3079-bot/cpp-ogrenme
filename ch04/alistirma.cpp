#include <iostream>




double hesapYap(double yukseklik, int t)
{
    double g{9.8};
    double kalanYukseklik = yukseklik - (g * t * t) /2 ;
    return kalanYukseklik;
}

void yuksekligiYaz(double yukseklik, int t)
{
    double sakla{hesapYap(yukseklik, t)};
    if (sakla < 0)
    {
        std::cout << t <<" Saniyede ulastiniz" << '\n';
        
    }
    else 
        std::cout << t << " saniyede yukseklik: " << sakla <<'\n';
}

int main()
{
    std::cout << "Yuksekligi girin (m): " ;
    double yukseklik{};
    std::cin >> yukseklik ;
    std::cout << "zamani girin (s): " ;
    int t{};
    std::cin >> t;
    yuksekligiYaz(yukseklik, t);
}

