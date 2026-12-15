#include <iostream>
#include <iomanip>

int main()
{
    std::cout << std::setprecision(17) << 0.1 + 0.2 << '\n';
    float f{123456789.0f};
    double d{123456789.0};
    std::cout << std::setprecision(17) << f << '\n';
    std::cout << std::setprecision(17) << d << '\n';
}