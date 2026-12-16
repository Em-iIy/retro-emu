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
	for (uint16_t c = 0; c < 1; c++)
	{
		for (uint16_t a = 0; a < 256; a++)
		{
			for (uint16_t b = 0; b < 256; b++)
			{
				cpu.setFlag(CPU::Flag::C, c);
				cpu.setA(a);
				cpu.ADDC(b);

				uint16_t	result = a + b + c;
				uint16_t	result8Bit = result & 0xFF;
				bool		halfCarry = ((a & 0x0F) + (b & 0x0F) + c) > 0x0F;

				errorCount += testNoPrint(cpu.getA() == result8Bit);
				errorCount += testNoPrint(cpu.checkFlag(CPU::Flag::C) == result > 255);
				errorCount += testNoPrint(cpu.checkFlag(CPU::Flag::Z) == (result8Bit == 0));
				errorCount += testNoPrint(cpu.checkFlag(CPU::Flag::H) == halfCarry);
			}
		}
	}
	return (test(errorCount == 0));
}

void	testADDC()
{
	MemoryBus	bus;
	CPU			cpu(bus);

	std::cout << ORANGE << "ADDC test:" << RESET << std::endl;

	int errorCount = 0;
	errorCount += bulkTest(cpu);
	std::cout << std::endl;
	check_error_count(errorCount);
}