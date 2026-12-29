#include <iostream>
#include <string>
bool checkType(const std::string& type)
{
    return type == "P2";
}

int main()
{
    std::string type{"P5"};
    if (!checkType(type))
    {
        std::cerr << "Error: type does not match\n";
        return 1;
    }
    std::cout << "Type OK\n";
    return 0;
}
