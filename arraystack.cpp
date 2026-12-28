#include"linearstructure.hpp"

void AStack::push(item x)
{
	if (top == capacity)
		throw std::out_of_range("The stack is full.");
	s[top] = x;
	top++;
}

void AStack::pop()
{
	if (top == 0)
		throw std::out_of_range("The stack is empty.");
	top--;
}

item AStack::gettop()const
{
	if (top == 0)
		throw std::out_of_range("The stack is empty.");
	return s[top - 1];
}

int AStack::size()const
{
	return top + 1;
}