#include <iostream>
#include <string>
 

bool checkType(const std::string& type)
{
    return type == "P2";
}
constexpr int parlaklikSiniri{128};




int main()
{
    
    std::string tur{};
    std::cin >> tur;
    if (!checkType(tur))
    {
        std::cerr << "Error: tur uyusmadi \n";
        return 1;
    }

    
    int genislik{};
    std::cin >> genislik;
    if (genislik <= 0)
    {
        std::cerr << "Error: genislik 0'a esit veya ondan daha kucuk olamaz " << '\n';
        return 1;
    }
    
    int yukseklik{};
    std::cin >> yukseklik;
    if (yukseklik <= 0)
    {
        std::cerr << "Error: yukseklik 0'a esit veya ondan daha kucuk olamaz " << '\n';
        return 1;
    }

    int enBuyuk{};
    std::cin >> enBuyuk;
    if (enBuyuk <= 0)
    {
        std::cerr << "Error: enBuyuk 0'a esit veya ondan daha kucuk olamaz " << '\n';
        return 1;
    }
    int minPixel{enBuyuk};
    int maxPixel{0};
    int sum{0};
    int bright{0};
    int average{0};
    for (int y{0}; y < yukseklik ; ++y)
    {
        for (int x{0}; x < genislik ; ++x)
        {
            int piksel{};
            std::cin >> piksel ;
            if (!std::cin)
            {
                std::cerr << "Error: piksel okunamadi" << '\n';
                return 1;
            }
            if (piksel < minPixel)
                minPixel = piksel;
            if (piksel > maxPixel)
                maxPixel = piksel;
            sum = piksel + sum;
            if (piksel >= parlaklikSiniri)
                bright = bright + 1;
        }
    }
    average = sum / (yukseklik * genislik);
    std::cout << minPixel << " " << average << " "  << maxPixel << " " << sum <<  " " << bright << '\n';
}