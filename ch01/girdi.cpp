#include <iostream>

int main()
{
    int a{3};
    int b{4};
    std::cout << a << b << '\n';
    std::cout << "a=" << a << ", b=" << b << '\n';
    std::cout << a << ' ' << b << std::endl;
    std::cout << "Ucus suresi (dakika): "; 
    int sure{};
    std::cin >> sure; // kullanicidan ucus suresinin ne kadar oldugu dakika cinsinden ve tamsayi olarak alinir.
    std::cout << "Ucus suresi: " << sure << '\n';
    std::cout << "Ortalama hiz (m/s): ";
    double hiz{};
    std::cin >> hiz; // kullanicidan ortalama hizin ne kadar oldugu m/s cinsinden ve rasyonel sayi olarak alinir.
    std::cout << "Ortalama hiz: " << hiz << '\n';
    double alinanYol{0};
    alinanYol = 60 * hiz * sure; // birisi dakika birisi saniye cinsinden oldugu icin hiz gostergesi dakikaya cevrilir.
    std::cout << "alinan yol: " << alinanYol << " m" << '\n';
}