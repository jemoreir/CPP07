#include "Iter.hpp"
#include <iostream>

int main()
{
    std::string array[4] = {"Ola", " ", "Mundo", "!"};
    ::iter(array, 4, ::print<std::string>);
    std::cout << '\n';
    char char_array[4] = {'A', 'b', 'C', 'd'};
    ::iter(char_array, 4, ::invert_char<char>);
    ::iter(char_array, 4, ::print<char>);
    std::cout << std::endl;
}