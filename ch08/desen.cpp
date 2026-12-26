#include <iostream>


constexpr int genislik{8};
constexpr int yukselik{4};
constexpr int enBuyuk{255};

int pikselDegeri(int x)
{
    return (x * enBuyuk) / (genislik - 1);
}

int main()
{
    std::cout << "P2" << '\n';
    std::cout << genislik << " " << yukselik << '\n';
    std::cout << enBuyuk << '\n';
    for (int y{0}; y < yukselik; ++y)
    {
        for (int x{0}; x < genislik; ++x)
        {
            std::cout << pikselDegeri(x) << " " ;
        }
        std::cout << '\n';
    }
}