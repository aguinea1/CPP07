#ifndef ARRAY_TPP
#define ARRAY_TPP

template <typename T>
Array<T>::Array() : arr(NULL), sz(0){}

template <typename T>
Array<T>::Array(unsigned int n) : arr(new T[n]), sz(n) {}

template <typename T> 
Array<T>::Array(Array const &copy) : arr(new T[copy.sz]), sz(copy.sz)
{
	for (unsigned int i = 0; i < sz; i++)
		arr[i] = copy.arr[i];
}
template <typename T>
Array<T>::~Array()
{
	delete [] arr;
}
template <typename T>
Array<T> &Array<T>::operator=(Array const &copy)
{
	if (this != &copy)
	{
		delete [] arr;
		sz = copy.sz;
		arr = new T[sz];
		for (unsigned int i = 0; i < sz; i++)
			arr[i] = copy.arr[i];
	}
	return (*this);
}

template <typename T>
T &Array<T>::operator[](unsigned int i)
{
	if (i >= sz)
		throw OutOfBoundsException();
	return (arr[i]);
}

template <typename T>
T const &Array<T>::operator[](unsigned int i) const
{
	if (i >= sz)
		throw OutOfBoundsException();
	return (arr[i]);
}

// Methods
template <typename T>
unsigned int Array<T>::size() const
{
	return (sz);
}

// Exceptions
template <typename T>
const char *Array<T>::OutOfBoundsException::what() const throw()
{
	return ("Index out of bounds");
}
#endif