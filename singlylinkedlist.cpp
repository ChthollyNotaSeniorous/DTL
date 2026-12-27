#include"linearstructure.hpp"

SLList::~SLList()
{
	Node* p1 = head->next;
	while (p1 != nullptr)
	{
		Node* p2 = p1;
		p1 = p1->next;
		delete p2;
	}
	delete head;

	/*
	while (head->next != nullptr)
	{
		Node* p = head;
		while (p->next != nullptr)
			p = p->next;
		delete p;
	}
	*/
}

SLList::Node* SLList::find(item x)
{
	Node* p = this->head->next;
	while (p != nullptr && p->data != x )
		p = p->next;
	return p;
}

SLList::Node* SLList::find_successor(item x)
{
	Node* p = this->head;
	while (p->next != nullptr && p->next->data != x)
		p = p->next;
	return p;
}

void SLList::del(item x)
{
	Node* p, *temp;
	p = this->find_successor(x);
	temp = p->next;
	if (temp)
	{
		p->next = temp->next;
		delete temp;
	}
}

void SLList::ins(item x, Node* p)
{
	if (p == nullptr)
		return;

	Node* temp = new Node(x, p->next);
	p->next = temp;
	
	/*
	Node* temp = this->find(x);
	p->next = temp->next;
	temp->next = p;
	*/
}

void SLList::add(item x)
{
	Node* p = head;
	while (p->next != nullptr)
		p = p->next;
	this->ins(x, p);
}

