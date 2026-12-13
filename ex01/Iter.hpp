#ifndef ITER_HPP
# define ITER_HPP

#include <cstddef>

template <typename T, typename F>
void iter(T* array, const std::size_t lenght, F f)
{
    for (std::size_t i = 0; i < lenght; i++)
    {
        f(*array[i]);
    }
}

#endif