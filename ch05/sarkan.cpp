#include <iostream>
#include <string>
#include <string_view>

int main()
{
    std::string_view bakis{};
    {
        std::string ad{"Ali Veli"};
        bakis = ad;
        std::cout << "icerde: " << bakis << '\n';
    }
    std::cout << "disarda: " << bakis << '\n';
    return 0;
}