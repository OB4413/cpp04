#pragma once

#include <iostream>
#include <string>

class Brain
{
	private:
		std::string array[100];
	public:
		//ocf
		Brain();
		Brain(const Brain& other);
		Brain& operator=(const Brain& other);
		~Brain();

		void	set_idea(const int i, const std::string id);
		std::string	get_idea(const int i);
};
