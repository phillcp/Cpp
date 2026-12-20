#ifndef MUTANTSTACK_TPP
#define MUTANTSTACK_TPP

Stack_T
MutantStack<T>::MutantStack() : std::stack<T>(){}

Stack_T
MutantStack<T>::MutantStack(const MutantStack &other) : std::stack<T>(other){}

Stack_T
MutantStack<T> &MutantStack<T>::operator=(const MutantStack &other){
	if (this != &other){
		std::stack<T>::operator=(other);
	}
	return *this;
}

Stack_T
MutantStack<T>::~MutantStack(){}

Stack_T
typename MutantStack<T>::iterator MutantStack<T>::begin(){
	return std::stack<T>::c.begin();
}

Stack_T
typename MutantStack<T>::iterator MutantStack<T>::end(){
	return std::stack<T>::c.end();
}

Stack_T
typename MutantStack<T>::reverse_iterator MutantStack<T>::rbegin(){
	return std::stack<T>::c.rbegin();
}

Stack_T
typename MutantStack<T>::reverse_iterator MutantStack<T>::rend(){
	return std::stack<T>::c.rend();
}

Stack_T
typename MutantStack<T>::const_iterator MutantStack<T>::begin() const{
	return std::stack<T>::c.begin();
}

Stack_T
typename MutantStack<T>::const_iterator MutantStack<T>::end() const{
	return std::stack<T>::c.end();
}

Stack_T
typename MutantStack<T>::const_reverse_iterator MutantStack<T>::rbegin() const{
	return std::stack<T>::c.rbegin();
}

Stack_T
typename MutantStack<T>::const_reverse_iterator MutantStack<T>::rend() const{
	return std::stack<T>::c.rend();
}

#endif
