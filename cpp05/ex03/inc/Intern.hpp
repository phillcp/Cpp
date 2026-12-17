#ifndef INTERN_HPP
#define INTERN_HPP

#include <string>
#include <iostream>
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

class Intern{
	private:
		AForm *_makePres(const std::string formName, const std::string target) const;
		AForm *_makeRobot(const std::string formName, const std::string target) const;
		AForm *_makeShrub(const std::string formName, const std::string target) const;
	public:
		Intern();
		Intern(const Intern& other);
		~Intern();
		Intern&	operator=(const Intern& original);
		
		AForm*	makeForm(std::string formName, std::string target);

		class InvalidFormException : public std::exception{
			public:
				virtual const char *what() const throw();
		};
};

std::ostream&	operator<<(std::ostream& os, const Intern& bc);

#endif
