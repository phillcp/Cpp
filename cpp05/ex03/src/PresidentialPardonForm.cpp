/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fiheaton <fiheaton@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:57:01 by fiheaton          #+#    #+#             */
/*   Updated: 2026/11/23 14:43:37 by fiheaton         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("Presidential Pardon Form", 25, 5), _target(target)
{}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other) : AForm(other), _target(other._target)
{}

PresidentialPardonForm::~PresidentialPardonForm(){
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& original){
	AForm::operator=(original);
	return *this;
}


const std::string PresidentialPardonForm::getTarget() const{
	return this->_target;
}

void PresidentialPardonForm::execute(Bureaucrat const & executor) const{
	(void)executor;
	std::cout << this->_target << " has been pardoned by Zafod Beeblebrox." << std::endl;
}

std::ostream& operator<<(std::ostream& os, const PresidentialPardonForm& fm){
	os << fm.getName() << ", Form | sign grade: " << fm.getGradeSign() << " | exec grade: " << fm.getGradeExec() << " | target: " << fm.getTarget();
	return os;
}
