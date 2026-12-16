/*
Created by: Emily (Em_iIy) Winnink
Created on: 27/03/2026
*/

#include "GameBoy.hpp"

void	testADD();
void	testADDC();
void	testSUB();
void	testSUBC();

int	main(int argc, char **argv)
{
	testADD();
	testADDC();
	testSUB();
	testSUBC();
	if (argc != 2)
		return (1);
	GameBoy						gameBoy;

	try
	{
		std::shared_ptr<Cartridge>	cart = std::make_shared<Cartridge>(argv[1]);
		gameBoy.loadCartridge(cart);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	return (0);
}
