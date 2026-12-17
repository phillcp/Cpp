/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fiheaton <fiheaton@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/01 15:54:23 by fiheaton          #+#    #+#             */
/*   Updated: 2026/11/23 14:46:06 by fiheaton         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm{
	private:
		const std::string _name;
		bool _isSigned;
		const int _gradeSign;
		const int _gradeExec;
	public:
		AForm();
		AForm(std::string name, int SignGrade, int ExecGrade);
		AForm(const AForm& other);
		virtual ~AForm();
		AForm& operator=(const AForm& original);
		
		virtual void execute(Bureaucrat const & executor) const = 0;
		const std::string getName() const;
		bool getIsSigned() const;
		int getGradeSign() const;
		int getGradeExec() const;
		void beSigned(Bureaucrat& signer);

		class GradeTooLowException : public std::exception{
			public:
				virtual const char *what() const throw();
		};
		class GradeTooHighException : public std::exception{
			public:
				virtual const char *what() const throw();
		};
		class NotSignedException : public std::exception{
			public:
				virtual const char *what() const throw();
		};
};

std::ostream&	operator<<(std::ostream& os, const AForm& fm);

#endif
