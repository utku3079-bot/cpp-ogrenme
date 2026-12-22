#include <iostream>
#include <bitset>

constexpr unsigned int armedMaske{0b1000'0000};

bool armedMi(unsigned int mod)
{
    return (mod & armedMaske) != 0;
}

unsigned int disarmEt(unsigned int mod)
{
    mod &= ~armedMaske;
    return mod;
}

int main()
{  
    std::cout << "Bir mod girin: " << '\n' ;
    unsigned int mod{};
    std::cin >> mod;
    std::bitset<8>{armedMi(mod)};
    std::bitset<8>{disarmEt(mod)};
    std::cout << std::bitset<8>{armedMi(mod)} << '\n';
    std::cout << std::bitset<8>{disarmEt(mod)} << '\n';
}