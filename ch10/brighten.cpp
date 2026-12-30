#include <iostream>
#include <cstdint>

constexpr unsigned int maske{0b1111'1111}; 
constexpr int increase{100};

std::uint8_t addWrap(std::uint8_t pixel, std::uint8_t amount)
{
    return ((pixel + amount) & maske);
    
}

std::uint8_t addSaturate(std::uint8_t pixel, std::uint8_t amount)
{
    if ((pixel + amount) > 255)
        return 255;
    else
        return static_cast<std::uint8_t>( pixel + amount);
}

void printRow(std::uint8_t pixel)
{
    std::cout << static_cast<int>(pixel) << " " << static_cast<int>(pixel + increase) << " " << static_cast<int>(addWrap(pixel, increase)) << " " << static_cast<int>(addSaturate(pixel, increase)) << '\n';
}

int main()
{
    for (int y{0}; y <= 250; y = y + 50)
    {
        printRow(static_cast<std::uint8_t>(y));
    }
    std::cout << '\n';
    printRow(155);
    printRow(156);
}