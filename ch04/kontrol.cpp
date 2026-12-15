#include <iostream>

bool isPositive(double sayi)
{
    if (sayi > 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{  
    std::cout << "Bir sayi girin: ";
    double sayi{};
    std::cin >> sayi;
    if (isPositive(sayi) == true)
        std::cout << "Akim gecerli " << '\n';
    else
        std::cout << "Akim pozitif olmali " << '\n';

}