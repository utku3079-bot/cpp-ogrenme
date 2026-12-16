#include <iostream>
#include <string>
#include <string_view>


void kartYaz(int numara, std::string_view ad)
{
    std::cout << "Gorev " << numara << " Pilot: " << ad << " " <<static_cast<int>(ad.length()) <<'\n';
}

int main()
{
    std::cout << "Numara girin: ";
    int numara{};
    std::cin >> numara;
    std::cout << "isim girin: ";
    std::string ad{};
    std::getline(std::cin >> std::ws, ad);
    kartYaz(numara, ad);
}