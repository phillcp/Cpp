/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fiheaton <fiheaton@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:44:21 by fiheaton          #+#    #+#             */
/*   Updated: 2026/11/23 14:43:58 by fiheaton         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("Shrubbery Creation Form", 145, 137), _target(target)
{}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm(other), _target(other._target)
{}

ShrubberyCreationForm::~ShrubberyCreationForm(){
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& original){
	AForm::operator=(original);
	return *this;
}


const std::string ShrubberyCreationForm::getTarget() const{
	return this->_target;
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const{
	(void)executor;
	std::ofstream file;
	file.open((this->_target + "_shrubbery").c_str());
	if (!file.is_open()){
		std::cerr << "Error opening file" << std::endl;
		return ;
	}
	file << 
"			@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n\
		   @VVVVVVVVVVVVVVVVVVVVVVVVVVVVVV@\n\
		  @VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV@\n\
		 @VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV@\n\
		@VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV@\n\
		@VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV@\n\
		 @VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV@\n\
		  @VVVVVVVVVVVVVVVVVVVVVVVVVVVVVVVV@\n\
		   @VVVVVVVVVVVVVVVVVVVVVVVVVVVVVV@\n\
		    @@@@@@@@@@@||||||||||@@@@@@@@@\n\
					   ||||||||||\n\
					   ||||||||||\n\
					   ||||||||||   @@@@\n\
					   ||||||||||  @@@@@@\n\
					   ||||||||||  @///@\n\
					   ||||||||||  ///\n\
					   |||||||||| ///\n\
					   ||||||||||///\n\
					   ||||||||||//\n\
					   ||||||||||/\n\
					   ||||||||||\n\
					   ||||||||||\n\
					   ||||||||||\n\
					   ||||||||||\n\
					   ||||||||||\n\
					   ||||||||||\n\
					  /||||||||||`\n\
					 //||||||||||``\n\
					///||||||||||```\n";
	file.flush();
	file.close();
	std::cout << this->_target << " has been created as a shrubbery." << std::endl;
}

std::ostream& operator<<(std::ostream& os, const ShrubberyCreationForm& fm){
	os << fm.getName() << ", Form | sign grade: " << fm.getGradeSign() << " | exec grade: " << fm.getGradeExec() << " | target: " << fm.getTarget();
	return os;
}
