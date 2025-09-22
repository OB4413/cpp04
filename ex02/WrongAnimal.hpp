#pragma once

#include <iostream>

class WrongAnimal
{
	protected:
		std::string type;
	public:
		//ocf
		WrongAnimal();
		WrongAnimal(const WrongAnimal& other);
		WrongAnimal& operator=(const WrongAnimal& other);
		~WrongAnimal();

		void makeSound() const;
		std::string	getType() const;
};
