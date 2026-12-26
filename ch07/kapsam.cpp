#include <iostream>
#include <string>



int main()
{
    std::cout << "motor sicakligini girin: " << '\n';
    int motorSicaklik{};
    std::cin >> motorSicaklik;
    std::string durum;
    if (motorSicaklik > 80)
        durum = "SICAK";
    else
        durum = "NORMAL";
    std::cout << durum;
}