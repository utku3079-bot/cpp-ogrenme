#include <iostream>
#include <string>
#include <string_view>

constexpr double tamUcusSure{18.5};
constexpr double guvenlikPay{2.0};

double getBatarya()
{
    double batarya{};
    std::cin >> batarya ;
    return batarya;
}

void bataryaYaz(double batarya)
{
    std::cout << "Batarya yuzdesi: " << batarya << '\n';
}

void isimYaz(std::string_view ad)
{
    std::cout << "Pilot: " << ad << '\n';

}

double sureHesap(double batarya)
{
    double kalanSure = batarya / 100 * tamUcusSure - guvenlikPay;
    return kalanSure;
}

void durumYaz(std::string_view ad, double sure)
{
    if (sure > 0)
        std::cout << ad << ": " << sure << " dk kaldi" << '\n';
    else
        std::cout << ad << ": " << "HEMEN IN" << '\n';
}

int main()
{
    std::cout << "Batarya yuzdesini yaziniz: ";
    double batarya{getBatarya()};
    double sure{sureHesap(batarya)};
    std::cout << "Pilotun ismini yaziniz: ";
    std::string ad{};
    std::getline(std::cin >> std::ws, ad);
    bataryaYaz(batarya);
    isimYaz(ad);
    durumYaz(ad, sure);
}