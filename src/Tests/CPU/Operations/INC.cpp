/*
Created by: Emily (Em_iIy) Winnink
Created on: 16/12/2026
*/

#include "CPU/CPU.hpp"
#include "Memory/MemoryBus.hpp"

#include "Tests/util.h"

static int bulkTest(CPU &cpu)
{
	int errorCount = 0;
	for (uint16_t a = 0; a < 256; a++)
	{
		for (uint16_t b = 0; b < 256; b++)
		{
			cpu.setA(a);
			// cpu.INC(b);

			uint16_t	result = a + b;
			uint16_t	result8Bit = result & 0xFF;
			bool		halfCarry = ((a & 0x0F) + (b & 0x0F)) > 0x0F;

			errorCount += testNoPrint(cpu.getA() == result8Bit);
			errorCount += testNoPrint(cpu.checkFlag(CPU::Flag::C) == result > 255);
			errorCount += testNoPrint(cpu.checkFlag(CPU::Flag::N) == false);
			errorCount += testNoPrint(cpu.checkFlag(CPU::Flag::Z) == (result8Bit == 0));
			errorCount += testNoPrint(cpu.checkFlag(CPU::Flag::H) == halfCarry);
		}
	}
	return (test(errorCount == 0));
}

void	testINC()
{
	MemoryBus	bus;
	CPU			cpu(bus);

	std::cout << ORANGE << "INC test:" << RESET << std::endl;

	int errorCount = 0;
	errorCount += bulkTest(cpu);
	std::cout << std::endl;
	check_error_count(errorCount);
}