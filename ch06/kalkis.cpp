#include <iostream>
#include <cmath> 
constexpr double minBatarya{50};
constexpr int minUydu{10};
constexpr double maxRuzgar{8};
constexpr double esik{0.5};
bool kalkisaUygun(double batarya, int uydu, double ruzgar)
{
    if (batarya >= minBatarya && uydu >= minUydu && ruzgar < maxRuzgar )
    {
        return true;
    }
    return false;
}
bool hedefte(double irtifa, double hedef)
{
    if (std::abs(hedef - irtifa) < esik )
    {
        return true;
    }
    return false;

}
int main()
{
    int yon(-30 % 360);
    std::cout << yon << '\n';
    std::cout << "Bataryayi yaziniz: " << '\n';
    double batarya{};
    std::cin >> batarya ;
    std::cout << "uydu sayisini yaziniz: " << '\n';
    int uydu{};
    std::cin >> uydu ;
    std::cout << "ruzgarin hizini yaziniz: " << '\n';
    double ruzgar{};
    std::cin >> ruzgar ;
    std::cout << "irtifayi yaziniz: " << '\n';
    double irtifa{};
    std::cin >> irtifa ;
    std::cout << "hedefin irtifasini yaziniz: " << '\n';
    double hedef{};
    std::cin >> hedef ;
    if (kalkisaUygun(batarya, uydu, ruzgar))
        std::cout << "KALKIS UYGUN" << '\n';
    else 
        std::cout << "KALKIS YOK" << '\n';
    if (hedefte(irtifa, hedef))
        std::cout << "HEDEFTE" ;
    else    
        std::cout << "HEDEFTE DEGIL" << '\n';
}