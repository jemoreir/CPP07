#include "Array.hpp"
#include <iostream>

int main()
{
    try
    {
        Array<char *> a;
        std::cout << "Size (a): " << a.size() << std::endl;
        std::cout << a[-3] << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    try
    {
        Array<int> b(5);
        std::cout << "Size (b): " << b.size() << std::endl;
        for (unsigned int i = 0; i < b.size(); i++)
        {
            std::cout << "b[" << i << "]: " << b[i] << std::endl;
        }
        Array<std::string> c(3);
        Array<std::string> d(6);
        c[0] = "Ola ";
        c[1] = "Me ";
        c[2] = "Chamo Jean";
        d = c;
        c[2] = "Chamo Matthew";
        const Array<std::string> e(d);
        d[2] = "Chamo Perry";
        std::cout << "Size (d): " << d.size() << std::endl;
        std::cout << "Size (e): " << e.size() << std::endl;
        for (unsigned int i = 0; i < e.size(); i++)
        {
            std::cout << "c[" << i << "]: " << c[i] << std::endl;
            std::cout << "d[" << i << "]: " << d[i] << std::endl;
            std::cout << "e[" << i << "]: " << e[i] << std::endl;
        }
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
}