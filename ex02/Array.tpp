#include <stdexcept>

template <typename T>
Array<T>::Array() : array(NULL), N(0) {}

template <typename T>
Array<T>::Array(unsigned int n)
{
    array = new T[n]();
    N = n;
}

template <typename T>
Array<T>::~Array()
{
    delete[] array;
}

template <typename T>
unsigned int Array<T>::size() const
{
    return (N);
}

template <typename T>
T& Array<T>::operator[](unsigned int n)
{
    if (n >= N)
        throw std::out_of_range("Out of range.");
    return (array[n]);
}

template <typename T>
const T& Array<T>::operator[](unsigned int n) const
{
    if (n >= N)
        throw std::out_of_range("Out of range.");
    return (array[n]);
}

template <typename T>
Array<T>::Array(const Array& other)
{
    N = other.N;
    array = new T[N]();
    try
    {
        for (unsigned int i = 0; i < other.N; i++)
            array[i] = other.array[i];
    }
    catch (...)
    {
        delete[] array;
        throw;
    }
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other)
{
    if (this != &other)
    {
        T* tmp;
        tmp = new T[other.N]();
        try
        {
            for (unsigned int i = 0; i < other.N; i++)
                tmp[i] = other.array[i];
        }
        catch (...)
        {
            delete[] tmp;
            throw;
        }
        delete[] array;
        array = tmp;
        N = other.N;
    }
    return (*this);
}