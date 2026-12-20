#ifndef EASYFIND_TPP
#define EASYFIND_TPP

Type_T
typename T::iterator easyfind(T &param1, int param2){
	typename T::iterator ret;
	ret = std::find(param1.begin(), param1.end(), param2);
	if (ret == param1.end())
		throw NoMemberFound();
	return ret;
}

const char *NoMemberFound::what() const throw(){
	return "No member was found equal to the int passed";
}

#endif
