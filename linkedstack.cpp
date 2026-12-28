#include"linearstructure.hpp"

void LStack::push(item x)
{
	top = new Node(x,top);
}

void LStack::pop()
{
	if (top == nullptr)
		throw std::out_of_range("The stack is empty.");
	Node* p = top;
	top = top->next;
	delete p;
}

item LStack::gettop()const
{
	if (top == nullptr)
		throw std::out_of_range("The stack is empty.");
	return top->data;
}

int LStack::size()const
{
	int num = 0;
	Node* p = top;
	while (p)
	{
		p = p->next;
		num++;
	}
	return num;
}