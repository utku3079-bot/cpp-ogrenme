#include <iostream>
#include <bitset>



unsigned int kirmiziAl(unsigned int piksel)
{
   return (piksel >> 11) & 0b00000'000000'11111 ;
}

unsigned int yesilAl(unsigned int piksel)
{
    return (piksel >> 5) & 0b00000'000001'11111;
}

unsigned int maviAl(unsigned int piksel)
{
   return piksel & 0b00000'000000'11111 ;
}

int main()
{
    unsigned int piksel{0b10000'100000'10000}; 
    std::cout << kirmiziAl(piksel) << '\n';
    std::cout << yesilAl(piksel) << '\n';
    std::cout << maviAl(piksel) << '\n';
}