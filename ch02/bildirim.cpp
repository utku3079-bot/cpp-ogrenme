#include <iostream>

int getIrtifa()
{
    int irtifa{};
    std::cin >> irtifa ;
    return irtifa;
}

void mesafeYaz(int kalkis, int hedef);

int main()
{
    std::cout << "Kalkis irtifasini yazin(m): ";
    int kalkisIrtifa{getIrtifa()};
    std::cout << "Hedef irtifasini yazin(m): ";
    int hedefIrtifa{getIrtifa()};
    mesafeYaz(kalkisIrtifa, hedefIrtifa);
    return 0;
}


void mesafeYaz(int kalkis, int hedef)
{
    std::cout << "tirmanilacak mesafe: "  << hedef - kalkis << " m" << '\n';
}   

