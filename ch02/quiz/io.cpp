#include "io.h"
#include <iostream> 

int readNumber()
{
    std::cout << "Lutfen bir sayi giriniz: " << '\n';
    int number{};
    std::cin >> number;
    return number;
}

void writeAnswer( int girilenSayi, int girilenSayi2)
{
    std::cout << "Toplam: " << girilenSayi + girilenSayi2 << '\n';
}