#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <cstddef>

template <typename T>
class Array
{
private:
    T* array;
    std::size_t n;
};

#endif