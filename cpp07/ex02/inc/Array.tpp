#ifndef ARRAY_TPP
#define ARRAY_TPP

ARR_T
Array<T>::Array() : _arr(NULL), _len(0){}

ARR_T
Array<T>::Array(unsigned int n) : _arr(new T[n]), _len(n){}

ARR_T
Array<T>::Array(Array const &other){
	_arr = new T[other._len];
	_len = other._len;

	for (size_t i = 0; i < _len; i++){
		_arr[i] = other._arr[i];
	}
}

ARR_T
Array<T> &Array<T>::operator=(Array const &other){
	if (this == &other)
		return *this;
	if (_arr)
		delete[] _arr;
	_arr = new T[other._len];
	_len = other._len;
	for (size_t i = 0; i < _len; i++){
		_arr[i] = other._arr[i];
	}
	return *this;
}

ARR_T
Array<T>::~Array(){
	delete[] _arr;
}

ARR_T
const char *Array<T>::IndexOutOfBounds::what() const throw(){
	return "Index is out of bounds";
}

ARR_T
T &Array<T>::operator[](unsigned int index){
	if (index >= _len)
		throw IndexOutOfBounds();
	return _arr[index];
}

ARR_T
T &Array<T>::operator[](unsigned int index) const{
	if (index >= _len)
		throw IndexOutOfBounds();
	return _arr[index];
}

ARR_T
unsigned int Array<T>::size() const{
	return _len;
}

#endif
