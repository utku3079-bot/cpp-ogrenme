#include <iostream>

int main()
{
    std::cout << "Lutfen bir tamsayi giriniz: ";
    int ilkTamsayi{};
    std::cin >> ilkTamsayi;
    std::cout << "girilen sayi: " << ilkTamsayi << '\n';
    std::cout << "Lutfen bir tamsayi daha giriniz: " ;
    int ikinciTamsayi{};
    std::cin >> ikinciTamsayi;
    std::cout << "girilen ikinci sayi: " << ikinciTamsayi << '\n';
    int toplam{};
    toplam = ilkTamsayi + ikinciTamsayi;
    std::cout << "Toplam: " << toplam << '\n';
    int fark{};
    fark = ilkTamsayi - ikinciTamsayi;
    std::cout << "Fark: " << fark << '\n';
}