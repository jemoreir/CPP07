#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <cstddef>

template <typename T>
class Array
{
private:
    T* array;
    unsigned int N;
public:
    Array();
    Array(const Array& other);
    Array(unsigned int n);
    Array& operator=(const Array& other);
    T& operator[](unsigned int n);
    const T& operator[](unsigned int n) const;
    ~Array();

    unsigned int size() const;
};

#include "Array.tpp"

#endif