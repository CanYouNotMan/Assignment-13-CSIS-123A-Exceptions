/*
Nick Ha

CheckedArray.h
Assignment 13
7/24/2025
*/
#pragma once
#ifndef CHECKEDARRAY_H
#define CHECKEDARRAY_H
#include <vector>
#include <exception>
#include <string>


namespace TheCompany
{
	class CheckedArray
	{
	protected:
		std::vector<int> bits;
		int* ar;
		int size;
	public:
		//function
		bool initilize(int size, int val = 0);
		virtual int at(int index) const;
		void set(int index, int value);
		virtual int operator[](int index) const;
		virtual std::string toString() const;

		//constructor
		CheckedArray();
		CheckedArray(int size);

		//destructor
		~CheckedArray();
	};

	class CheckedArrayException : public std::exception
	{
	private:
		std::string message;
	public:
		//constructure
		CheckedArrayException() : CheckedArrayException("Checked Array Error") {}
		CheckedArrayException(std::string msg) : message(msg) {}
		virtual const char* what() const noexcept override { return message.c_str(); }
	};
}


#endif