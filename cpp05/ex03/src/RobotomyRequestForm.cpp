/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fiheaton <fiheaton@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:29:41 by fiheaton          #+#    #+#             */
/*   Updated: 2026/11/23 14:43:45 by fiheaton         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"
#include <cstdlib>

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("Robotomy Request Form", 72, 45), _target(target)
{}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm(other), _target(other._target)
{}

RobotomyRequestForm::~RobotomyRequestForm(){
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& original){
	AForm::operator=(original);
	return *this;
}


const std::string RobotomyRequestForm::getTarget() const{
	return this->_target;
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const{
	(void)executor;
	std::cout << "*Drill Noises* " << std::endl;
	if (std::rand() % 2)
		std::cout << this->_target << " has been robotomized." << std::endl;
	else
		std::cout << this->_target << " has not been robotomized." << std::endl;
}

std::ostream& operator<<(std::ostream& os, const RobotomyRequestForm& fm){
	os << fm.getName() << ", Form | sign grade: " << fm.getGradeSign() << " | exec grade: " << fm.getGradeExec() << " | target: " << fm.getTarget();
	return os;
}
