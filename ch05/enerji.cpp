#include <iostream>

constexpr int hucreSayisi{4};
constexpr double hucreVoltaji{3.7};
constexpr double voltaj = hucreSayisi * hucreVoltaji;

double enerjiHesapla(double kapasite )
{
    double wh = kapasite / 1000 * voltaj;
    return wh; 
}

void enerjiYaz(double kapasite)
{
    double enerji {enerjiHesapla(kapasite)};
    std::cout << enerji  << "Wh" << '\n';
}

int main()
{
    std::cout << "Kapasiteyi yazin (mAh): ";
    double kapasite{};
    std::cin >> kapasite;
    enerjiYaz(kapasite);
}