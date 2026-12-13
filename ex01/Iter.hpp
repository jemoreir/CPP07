#ifndef ITER_HPP
# define ITER_HPP

#include <iostream>
#include <cstddef>

template <typename T, typename F>
void iter(T* array, const std::size_t length, F f)
{
    for (std::size_t i = 0; i < length; i++)
    {
        f(array[i]);
    }
}

template <typename T>
void print(const T& t)
{
    std::cout << t;
}

template <typename T>
void invert_char(T& t)
{
    if (t >= 'a' && t <= 'z')
        t -= 32;
    else if (t >= 'A' && t <= 'Z')
        t += 32;
}

#endif