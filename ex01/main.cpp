#include "Iter.hpp"
#include <iostream>


void ft_print(int a)
{
    std::cout << a << std::endl;
}

int main()
{
    int array[4] = {0, 1, 2, 30};
    ::iter(&array, 4, ft_print);
}