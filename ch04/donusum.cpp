#include <iostream>

int main()
{
    std::cout << "Bir karakter girin: " << '\n';
    char harf{};
    std::cin >> harf;
    std::cout << static_cast<int>(harf) << '\n';
    std::cout << "Bir tamsayi girin: " << '\n';
    int sayi1{};
    std::cin >> sayi1 ; 
    std::cout << "Bir tamsayi girin: " << '\n';
    int sayi2{};
    std::cin >> sayi2 ; 
    std::cout << static_cast<double>(sayi1) / sayi2 << '\n';
}