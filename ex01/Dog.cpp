#include "Dog.hpp"

Dog::Dog(): Animal(){
	std::cout << "(Dog) the defolt constructor called" << std::endl;
	type = "Dog";
	b = new Brain();
}

Dog::Dog(const Dog& other): Animal(other){
	if (this != &other)
	{
		this->b = new Brain();
		this->b = other.b;
	}
}

Dog&	Dog::operator=(const Dog& other){
	if (this != &other)
	{
		this->b = new Brain();
		this->b = other.b;
	}
	type = other.type;
	return *this;
}

Dog::~Dog(){
	std::cout << "(Dog) the destructor called" << std::endl;
	delete b;
}

void	Dog::makeSound() const{
	std::cout << "bark bark !!" << std::endl;
}

Brain*	Dog::get_b(){
		return b;
}
