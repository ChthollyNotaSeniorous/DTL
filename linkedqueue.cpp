#include"linearstructure.hpp"

void LQueue::enqueue(item x)
{
	if (front == nullptr)
	{
		front = rear = new Node(x);
	}
	else
	{
		rear->next = new Node(x);
		rear = rear->next;
	}
}

void LQueue::dequeue()
{
	if (front == nullptr)
		throw std::out_of_range("The queue is empty");
	Node* p = front;
	front = front->next;
	delete p;
}

int LQueue::size()const
{
	int num = 0;
	Node* p = front;
	while (p)
	{
		p = p->next;
		num++;
	}
	return num;
}

item LQueue::getfront()const
{
	return front->data;
}