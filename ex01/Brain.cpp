#include "Brain.hpp"

Brain::Brain(){
	std::cout << "(Brain) the defolt constructor called" << std::endl;
}

Brain::Brain(const Brain& other){
	for (size_t i = 0; i < 100; i++)
		array[i] = other.array[i];
}

Brain&	Brain::operator=(const Brain& other){
	for (size_t i = 0; i < 100; i++)
		array[i] = other.array[i];
	return *this;
}

Brain::~Brain(){
	std::cout << "(Brain) the destructor called" << std::endl;
}

void	Brain::set_idea(const int i, const std::string id){
	if (i >= 0 && i < 100)
		array[i] = id;
}
std::string	Brain::get_idea(const int i){
	if (i >= 0 && i < 100)
		return array[i];
	return "out of rang ideas";
}
