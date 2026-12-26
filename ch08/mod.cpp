#include <iostream>
#include <string>
#include <string_view>

std::string_view modAdi(int mod)
{
    switch (mod)
    {
    case 0:
        return "STABILIZE";
    case 4:
        return "GUIDED";
    case 5:
        return "LOITER";
    case 6:
        return "RTL";
    case 9:
        return "LAND";
    default:
        return "BILINMIYOR";
    }
}

bool inisModuMu(int mod)
{
    switch (mod)
    {
    case 6:
    case 9:
        return true;
    default:
        return false;
    }
}

int main()
{
    std::cout << "Modu yazin: " << '\n';
    int mod{};
    std::cin >> mod;
    std::cout << modAdi(mod) << '\n';
    if (inisModuMu(mod))
        std::cout << "inis modu" << '\n';
}