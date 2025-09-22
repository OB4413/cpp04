#pragma once

#include <iostream>

class Animal
{
	protected:
		std::string type;
	public:
		//ocf
		Animal();
		Animal(const Animal& other);
		Animal& operator=(const Animal& other);
		virtual ~Animal();

		virtual void makeSound() const = 0;
		std::string	getType() const;
};
