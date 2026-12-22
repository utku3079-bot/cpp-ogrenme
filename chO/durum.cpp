#include <iostream>
#include <bitset>

constexpr unsigned int GPS{0b0000'0001};
constexpr unsigned int batarya{0b0000'0010};
constexpr unsigned int armed{0b0000'0100};
constexpr unsigned int kamera{0b0000'1000};

constexpr unsigned int kosullar{GPS | batarya | kamera};

bool ucuskontrol(unsigned int x)
{
    return (x & kosullar) == kosullar ;
}

unsigned int cevirtici(unsigned int x, int n)
{
    return x ^ (1u << n);
}



int main()
{
    std::cout << "Bir durum sayisi girin: " << '\n';
    unsigned int x{};
    std::cin >> x;
    std::cout << std::bitset<8>{x} << '\n';
    if (ucuskontrol(x))
        std::cout << "ucusa hazir" << '\n';
    else
        std::cout << "Hazir degil" << '\n';
    std::cout << "Cevirmek istediginiz biti yazin: " << '\n' ;
    int n{};
    std::cin >> n;
    std::cout << std::bitset<8>{cevirtici(x, n)}<< '\n';


}