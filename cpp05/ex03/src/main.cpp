/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fiheaton <fiheaton@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 16:58:14 by fiheaton          #+#    #+#             */
/*   Updated: 2026/11/23 15:22:49 by fiheaton         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "Bureaucrat.hpp"

int main()
{
	Intern intern;
	Bureaucrat a("Toze1", 1);
	Bureaucrat b("Toze2", 150);
	std::cout << std::endl;
	std::cout << "Intern creating forms:" << std::endl;
	AForm* form1 = intern.makeForm("presidential pardon", "Trump");
	AForm* form2 = intern.makeForm("robotomy request", "Bender");
	AForm* form3 = intern.makeForm("shrubbery creation", "Tree");
	std::cout << std::endl;
	std::cout << "Signing forms (failure):" << std::endl;
	b.SignForm(*form1);
	b.SignForm(*form2);
	b.SignForm(*form3);
	std::cout << std::endl;
	std::cout << "Signing forms (success):" << std::endl;
	a.SignForm(*form1);
	a.SignForm(*form2);
	a.SignForm(*form3);
	std::cout << std::endl;
	std::cout << "Executing forms (failure):" << std::endl;
	b.executeForm(*form1);
	b.executeForm(*form2);
	b.executeForm(*form3);
	std::cout << std::endl;
	std::cout << "Executing forms (success):" << std::endl;
	a.executeForm(*form1);
	a.executeForm(*form2);
	a.executeForm(*form3);
	std::cout << std::endl;
	std::cout << "Deleting forms:" << std::endl;
	delete form1;
	delete form2;
	delete form3;
	std::cout << std::endl;
	std::cout << "Invalid forms creation attempt:" << std::endl;
	try
	{
		AForm* invalid = intern.makeForm("invalid form", "XDD");
		delete invalid;
	}
	catch (const std::exception& e)
	{
		std::cout << "Intern could not create the form: " << e.what() << std::endl;
	}
	return 0;
}
