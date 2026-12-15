
#include <iostream>

int main()
{
    short sayi1{14};
    int sayi2{15};
    long sayi3{16};
    long long sayi4{13};
    float sayi5{12.05f};
    double sayi6{14.31};
    long double sayi7{28.25};
    bool calisiyor{true};
    char cumle{'u'};
    std::cout << "short "<< sizeof(sayi1) << '\n';
    std::cout << "int "<< sizeof(sayi2) << '\n';
    std::cout << "long "<< sizeof(sayi3) << '\n';
    std::cout << "long long "<< sizeof(sayi4) << '\n';
    std::cout << "float "<< sizeof(sayi5) << '\n';
    std::cout << "double "<< sizeof(sayi6) << '\n';
    std::cout << "long double "<< sizeof(sayi7) << '\n';
    std::cout << "bool "<< sizeof(calisiyor) << '\n';
    std::cout << "char "<< sizeof(cumle) << '\n';
}