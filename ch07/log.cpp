#include <iostream>
#include <string>
#include <string_view>
constexpr int g_maxLog{3};




void logYaz(std::string_view mesaj)
{
    static int numara{0};
    ++numara;
    if (numara > g_maxLog)
        std::cout << "[LOG DOLU]" << '\n';
    else
        std::cout << "[" << numara << "] " << mesaj << '\n';
}


int main()
{
    std::string mesaj1{"motor acildi"};
    std::string mesaj2{"GPS kilitlendi"};
    std::string mesaj3{"kalkis"};
    std::string mesaj4{"bakalim ne olacak"};
    logYaz(mesaj1);
    logYaz(mesaj2);
    logYaz(mesaj3);
    logYaz(mesaj4);
}