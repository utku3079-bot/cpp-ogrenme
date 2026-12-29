#include <iostream>
#include <random>

constexpr int width{8};
constexpr int height{4};
constexpr int maxValue{255};
constexpr int seed{42};

int randomPixel()
{
    static std::mt19937 mt{seed};
    std::uniform_int_distribution range{0, maxValue};
    return range(mt);
}

int main()
{   
    std::cout << "P2" << '\n';
    std::cout << width << " " << height << '\n';
    std::cout << maxValue << '\n';
    for (int y{0}; y < height; ++y)
    {
        for (int x{0}; x < width; ++x)
        {
            std::cout << randomPixel() << " ";
        }
    std::cout << '\n';
    }
}