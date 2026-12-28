#include"linearstructure.hpp"

void AQueue::enqueue(item x)
{
	if (front == rear)
		throw std::out_of_range("The queue is full");
	q[rear] = x;
	rear = (rear + 1) % capacity;
}

void AQueue::dequeue()
{
	if (front == rear - 1 || front == rear + capacity - 1)
		throw std::out_of_range("The queue is empty");
	front = (front + 1) % capacity;
	
	/*if (front == rear - 1)
		return;      
	front++*/;
}

int AQueue::size()const
{
	if (rear > front)
		return rear - front - 1;
	else
		return rear + capacity - 1 - front;
	//return (rear - front - 1 + capacity) % capacity;
}

item AQueue::getfront()const
{
	if (front == rear - 1 || front == rear + capacity - 1)
		throw std::out_of_range("The queue is empty");
	if (front == capacity - 1)
		return q[0];
	else
		return q[front + 1];
	//return q[(front + 1) % capacity];
}