#include <iostream>

int getDeger()
{
    int tamsayi{};
    std::cin >> tamsayi ;
    return tamsayi;
}

void hesaplaYaz(int bolunen, int bolen)
{
    std::cout << bolunen / bolen << '\n';
}

int main()
{
    std::cout << "Bir tamsayi giriniz: " << '\n';
    int bolunen{getDeger()};
    std::cout << "Bir tamsayi giriniz: " << '\n';
    int bolen{getDeger()};
    hesaplaYaz(bolunen, bolen);
}
