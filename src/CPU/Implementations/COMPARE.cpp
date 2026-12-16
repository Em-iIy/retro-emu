/*
Created by: Emily (Em_iIy) Winnink
Created on: 11/06/2026
*/

#include "CPU/CPU.hpp"

void		CPU::COMPARE(uint8_t b)
{
	uint8_t		a = getA();

	setFlag(Flag::N);
	setFlag(Flag::H, checkHalfBorrow(a, b));
	setFlag(Flag::C, (b > a));

	a -= b;
	setA(a);

	setFlag(Flag::Z, (a == 0x00));
}

uint8_t		CPU::COMPARE_A_R8(uint8_t &rb)
{
	COMPARE(rb);
	// uint8_t	&ra = AF.reg8b.hi;
	// setFlag(Flag::N);
	// setFlag(Flag::H, checkBorrow(ra, rb, 3));
	// setFlag(Flag::C, (rb > ra));

	// ra -= rb;
	// setFlag(Flag::Z, (ra == 0x00));
	return (1);
}

uint8_t		CPU::COMPARE_A_IM8()
{
	uint8_t	rb = fetchImmediateByte();
	COMPARE(rb);
	// uint8_t	&ra = AF.reg8b.hi;
	// setFlag(Flag::N);
	// setFlag(Flag::H, checkBorrow(ra, rb, 3));
	// setFlag(Flag::C, (rb > ra));

	// ra -= rb;
	// setFlag(Flag::Z, (ra == 0x00));
	return (1);
}

uint8_t		CPU::COMPARE_A_PR16(uint16_t &pRb)
{
	uint8_t	rb = _bus.readByte(pRb);
	COMPARE(rb);
	// uint8_t	&ra = AF.reg8b.hi;
	// setFlag(Flag::N);
	// setFlag(Flag::H, checkBorrow(ra, rb, 3));
	// setFlag(Flag::C, (rb > ra));

	// ra -= rb;
	// setFlag(Flag::Z, (ra == 0x00));
	return (1);
}
