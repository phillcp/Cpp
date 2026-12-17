#include "Intern.hpp"

Intern::Intern(){
}

Intern::Intern(const Intern& other){
	(void)other;
}

Intern::~Intern(){
}

Intern&	Intern::operator=(const Intern& original){
	(void)original;
	return *this;
}

const char* Intern::InvalidFormException::what() const throw(){
	return ("Intern tried to create an invalid form");
}

AForm*	Intern::_makePres(const std::string formName, const std::string target) const{
	(void)formName;
	return new PresidentialPardonForm(target);
}

AForm*	Intern::_makeRobot(const std::string formName, const std::string target) const{
	(void)formName;
	return new RobotomyRequestForm(target);
}

AForm*	Intern::_makeShrub(const std::string formName, const std::string target) const{
	(void)formName;
	return new ShrubberyCreationForm(target);
}

AForm*	Intern::makeForm(std::string formName, std::string target){
	std::string forms[3] = {"presidential pardon", "robotomy request", "shrubbery creation"};
	AForm* (Intern::*formFuncs[3])(const std::string, const std::string) const = {
		&Intern::_makePres,
		&Intern::_makeRobot,
		&Intern::_makeShrub
	};

	for (int i = 0; i < 3; i++){
		if (forms[i] == formName){
			return (this->*formFuncs[i])(formName, target);
		}
	}
	throw Intern::InvalidFormException();
}

std::ostream&	operator<<(std::ostream& os, const Intern& it){
	(void)it;
	os << "Intern exists but has no information";
	return os;
}
