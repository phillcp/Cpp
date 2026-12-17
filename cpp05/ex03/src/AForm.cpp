/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fiheaton <fiheaton@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/01 15:58:07 by fiheaton          #+#    #+#             */
/*   Updated: 2026/11/23 15:26:02 by fiheaton         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

const char* AForm::GradeTooHighException::what() const throw(){
	return "Grade too high exception";
}

const char* AForm::GradeTooLowException::what() const throw(){
	return "Grade too low exception";
}

const char* AForm::NotSignedException::what() const throw(){
	return "Form not signed exception";
}

AForm::AForm() : _name("default"), _gradeSign(150), _gradeExec(150){
	this->_isSigned = false;
	std::cout << "AForm default constructor called" << std::endl;
}

AForm::AForm(std::string name, int SignGrade, int ExecGrade) : _name(name), _gradeSign(SignGrade), _gradeExec(ExecGrade){
	if (SignGrade > 150 || ExecGrade > 150){
		throw GradeTooHighException();
	}
	if (SignGrade < 1 || ExecGrade < 1){
		throw GradeTooLowException();
	}
	this->_isSigned = false;
	std::cout << "AForm constructor called" << std::endl;
}

AForm::AForm(const AForm &original) : _name(original._name), _isSigned(original._isSigned), _gradeSign(original._gradeSign), _gradeExec(original._gradeExec){}

AForm::~AForm(){
	std::cout << "AForm destructor called" << std::endl;
}

AForm& AForm::operator=(const AForm& original){
	if (this != &original)
		this->_isSigned = original._isSigned;
	return *this;
}

const std::string AForm::getName() const{
	return this->_name;
}

int AForm::getGradeSign() const{
	return this->_gradeSign;
}

int AForm::getGradeExec() const{
	return this->_gradeExec;
}

bool AForm::getIsSigned() const{
	return this->_isSigned;
}

void AForm::execute(Bureaucrat const & executor) const{
	if (this->getIsSigned() == false)
		throw AForm::NotSignedException();
	if (executor.getGrade() > this->getGradeExec())
		throw AForm::GradeTooLowException();
	this->execute(executor);
}

void AForm::beSigned(Bureaucrat& signer){
	if (signer.getGrade() <= this->getGradeSign())
		this->_isSigned = true;
	else
		throw AForm::GradeTooLowException();
}

std::ostream& operator<<(std::ostream& os, const AForm& fm){
	os << fm.getName() << ", AForm | sign grade: " << fm.getGradeSign() << " | exec grade: " << fm.getGradeExec();
	return os;
}
