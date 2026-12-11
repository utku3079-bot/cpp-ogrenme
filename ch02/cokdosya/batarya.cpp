// hedef: kullanicidan aldigim batarya kapasitesini IHA'nin cektigi ampere dogru sekilde boelerek programin kalan ucus suresini dakika cinsinden hesaplayacagim.
// gereksinimler: mAh'yi 1000'e bolerek Ah elde etmeliyim, bu Ah'yi amper degerine bolerek bataryanin kac saat dayanacagini bulmaliyim, bu sayiyi 60 ile carpip dakikayi bulmaliyim, negatif veya 0 amper olmaz, 
// agac: int getBatarya() fonksiyonu ile bataryada kalan kapasiteyi kullanicidan alacagim, double getAkim() fonksiyonu ile IHA'nin ortlamada cektigi akimi kullanicidan alacagim, double ucusSuresi() fonksiyonuyla getBatarya fonksiyonun sonucunu 1000 ve getAkim fonksiyonunun sonucuna bolup cikan sayiyi 60 ile carpacagim, en sonki degeri ekrana yazacagim.
// main: bu sirayi takip edecek: 1. getBatarya fonksiyonu calisir ve kullanicidan istenilen degeri alir, 2. getAkim() fonksiyonu ilgili degeri alir, 3. ucusSuresi() fonksiyonu hesaplari yapar ve sonucu ekrana yazar.

#include <iostream>
#include <cassert>

double getBatarya()
{
    double batarya{};
    std::cin >> batarya;
    return batarya;
}


double getAkim()
{
    double akim{}; 
    std::cin >> akim;
    return akim;
}

void ucusSuresi(double kullanilabilirBatarya, double kullanilanAkim)
{
    assert(kullanilanAkim > 0 && "Kullanilan akim 0'dan buyuk olmali");
    std::cout << kullanilabilirBatarya / 1000 / kullanilanAkim * 60 << '\n';
}

int main()
{
    std::cout << "Bataryanin kapasitesini yaziniz: " << '\n';
    double kullanilabilirBatarya{getBatarya()};
    std::cout << "Akim degerini yaziniz: " << '\n';
    double kullanilanAkim{getAkim()};
    std::cout << "Ucus suresi: ";
    ucusSuresi(kullanilabilirBatarya, kullanilanAkim);
}