#include <iostream>
#include "sabitler.h"

int olcumEkle(int batarya)
{
    static int olcumNo{0};
    ++olcumNo;
    static int lowestBatary{batarya};
    if (lowestBatary > batarya)
        lowestBatary = batarya;

    std::cout << "[" << olcumNo << "] " << "Batarya: " <<  batarya << " " << "(en dusuk: " << lowestBatary << ")" << '\n';
    return lowestBatary;
}

int main()
{
    olcumEkle(80);
    olcumEkle(60);
    olcumEkle(70);
    olcumEkle(40);
    int sonCagri{olcumEkle(12)};
    if (ucus::kritikBatarya > sonCagri)
        std::cout << "KRITIK: INIS YAP" << '\n' ;
    else
        std::cout << "normal" << '\n';
}