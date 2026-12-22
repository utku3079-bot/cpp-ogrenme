#include <iostream>
#include <bitset>


unsigned int bitAc(unsigned int x, int n)
{
    return x | (1u << n);
}

unsigned int bitKapat(unsigned int x, int n)
{
    return x & ~(1u << n);
}

unsigned int bitCevir(unsigned int x, int n)
{
    return x ^ (1u << n);
}

bool bitAcikMi(unsigned int x, int n )
{
    return (x & (1u << n)) != 0;
}



int main()
{
    std::cout << "sayiyi girin: " << '\n';
    unsigned int x{};
    std::cin >> x ;
    std::cout << std::bitset<8>{x} << '\n';
    std::cout << "istediginiz bitin numarasini girin: " << '\n';
    int n{};
    std::cin >> n;
    std::cout <<std::bitset<8>{bitAc(x, n)} << '\n' ;
    std::cout <<std::bitset<8>{bitKapat(x, n)} << '\n';
    std::cout <<std::bitset<8>{bitCevir(x, n)} << '\n';
    std::cout << std::boolalpha << bitAcikMi(x, n) << '\n';
}