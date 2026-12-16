/*
Created by: Emily (Em_iIy) Winnink
Created on: 16/12/2026
*/

#include <iostream>
#include <stdbool.h>

#include "Tests/color.h"

int	test(bool result)
{
	std::cout << "[";
	if (result)
		std::cout << GREEN << "OK";
	else
		std::cout << RED << "KO";
	std::cout << RESET << "]";
	return (result ? 0 : 1);
}

int		testNoPrint(bool result)
{
	return (result ? 0 : 1);
}

void	check_error_count(int error_count)
{
	if (error_count == 0)
		std::cout << GREEN << "All tests passed!" << RESET << std::endl << std::endl;
	else
		std::cout << "Failed " << error_count << " tests." << std::endl << std::endl;
}