/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fiheaton <fiheaton@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 16:58:14 by fiheaton          #+#    #+#             */
/*   Updated: 2026/11/23 15:11:13 by fiheaton         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

#include <cstdlib>
#include <ctime>

int main()
{
	std::srand(std::time(NULL));

	Bureaucrat a("Toze1", 1);
	Bureaucrat b("Toze2", 100);

	ShrubberyCreationForm shrubbery("test");
	RobotomyRequestForm robotomy("Marvin");
	PresidentialPardonForm pardon("Arthur Dent");

	std::cout << shrubbery << std::endl;
	std::cout << robotomy << std::endl;
	std::cout << pardon << std::endl;

	b.SignForm(shrubbery);
	b.SignForm(robotomy);
	b.SignForm(pardon);

	a.SignForm(shrubbery);
	a.SignForm(robotomy);
	a.SignForm(pardon);

	a.executeForm(shrubbery);
	a.executeForm(robotomy);
	a.executeForm(pardon);
	return 0;
}
