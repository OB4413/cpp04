#include "Cat.hpp"

Cat::Cat(): Animal(){
	std::cout << "(Cat) the defolt constructor called" << std::endl;
	type = "Cat";
	b = new Brain();
}

Cat::Cat(const Cat& other): Animal(other){
		this->b = new Brain();
		*this->b = *other.b;
}

Cat&	Cat::operator=(const Cat& other){
	if (this != &other)
	{
		*this->b = *other.b;
		type = other.type;
	}
	return *this;
}

Cat::~Cat(){
	std::cout << "(Cat) the destructor called" << std::endl;
	delete b;
}

void	Cat::makeSound() const{
	std::cout << "meow meow !!" << std::endl;
}

Brain*	Cat::get_b(){
	return b;
}
