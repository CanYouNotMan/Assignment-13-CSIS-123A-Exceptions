/*
Nick Ha

CheckedArray.cpp
Assignment 13
7/24/2025
*/
#include <iostream>
#include <string>

#include "CheckedArray.h"
const int Max_Byte_Size = 8;

bool TheCompany::CheckedArray::initilize(int size, int val)
{

	if (size < 0) {
		throw CheckedArrayException("Size cannot be negative");
	}
	if (size > Max_Byte_Size) {
		throw CheckedArrayException("Size exceeds byte limit (8)");
	}
	try
	{
		bits.assign(size, val);
		this->size = size;
		return true;
	}
	catch (...)
	{
		throw CheckedArrayException("Unable to allocate memory");
	}
}

int TheCompany::CheckedArray::at(int index) const
{
	if (index < 0 || index >= size)
	{
		throw CheckedArrayException("Index out of bounds");
	}
	return bits.at(index);
}

void TheCompany::CheckedArray::set(int index, int value)
{
	if (index < 0 || index >= size)
	{
		throw CheckedArrayException("Index out of bounds");
	}
	bits[index] = value;
}

int TheCompany::CheckedArray::operator[](int index) const
{
	return at(index);
}

std::string TheCompany::CheckedArray::toString() const
{
	std::string result;
	for (int val : bits)
	{
		result += std::to_string(val);
	}
	return result;

}

TheCompany::CheckedArray::CheckedArray() : bits(8, 0), size(8)
{
	// bits already initialized
}

TheCompany::CheckedArray::CheckedArray(int size) : bits(size, 0), size(size)
{
	if (size < 0) {
		throw CheckedArrayException("Size cannot be negative");
	}
	if (size > Max_Byte_Size) {
		throw CheckedArrayException("Size exceeds byte limit (8)");
	}
}

TheCompany::CheckedArray::~CheckedArray()
{
	// No manual memory management needed for std::vector
}