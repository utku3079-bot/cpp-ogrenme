#include <iostream>
#include "sabitler.h"

bool ucusaUygunMu(int irtifa, int batarya)
{
    return ((irtifa <= ucus::maxIrtifa) && (batarya >= ucus::minBatarya));
}

int main()
{
    std::cout << "Irtifayi yazin: " << '\n';
    int irtifa{};
    std::cin >> irtifa;
    std::cout << "Bataryayi yazin: " << '\n';
    int batarya{};
    std::cin >> batarya;
    if (ucusaUygunMu(irtifa, batarya))
        std::cout << "UYGUN" << '\n';
    else
        std::cout << "UYGUN DEGIL" << '\n';

}