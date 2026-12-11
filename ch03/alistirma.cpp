// 3. BOLUM ALISTIRMASI (Claude yazdi, KASITLI HATALAR iceriyor)
// Program: IHA'nin gittigi mesafeyi (metre) ve suresini (dakika + saniye)
// alir, ortalama hizi m/s olarak yazar.
//
// Test 1: 1500 m, 2 dk 30 s  -> beklenen: 10 m/s
// Test 2: 1000 m, 0 dk 40 s  -> beklenen: 25 m/s
// Test 3: 1000 m, 0 dk  0 s  -> ne olmali? (once dusun)

#include <iostream>
#include <cassert>
int getTamsayi()
{
    int deger{};
    std::cin >> deger;
    return deger;
}

int toplamSaniye(int dakika, int saniye)
{
    return dakika * 60 + saniye;
}

int ortalamaHiz(int mesafe, int sure)
{
    assert(sure > 0 && "Sure pozitif olmali");
    return mesafe / sure;
}

int main()
{
    std::cout << "Mesafe (m): ";
    int mesafe{getTamsayi()};
    std::cout << "Dakika: ";
    int dakika{getTamsayi()};
    std::cout << "Saniye: ";
    int saniye{getTamsayi()};

    int sure{toplamSaniye(dakika, saniye)};
    std::cout << "Ortalama hiz: " << ortalamaHiz(mesafe, sure) << " m/s\n";
    return 0;
}
