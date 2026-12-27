#include"linearstructure.hpp"

DLList::~DLList()
{
	Node* p1 = head->next;
	Node* p2;
	while (p1 != nullptr)
	{
		p2 = p1;
		p1 = p1->next;
		delete p2;
	}
	delete head;
	
	/*
	Node* p1 = head;
	if(head->next= nullptr)
		delete head;
	while (p1->next != nullptr)
	{
		Node* p2 = p1;
		p1 = p1->next;
		delete p2;
	}
	*/
}

DLList::Node* DLList::find(item x)
{
	Node* p = head->next;
	while (p != nullptr && p->data != x)
		p = p->next;
	return p;
}

void DLList::del(item x)
{
	Node* p = this->find(x);
	p->prev->next = p->next;
	if (p->next != nullptr)
		p->next->prev = p->prev;
	delete p;
}

void DLList::ins(item x, Node* p)
{
	if (p == nullptr)
		return;

	Node* temp = new Node(x, p->next, p);
	//temp->next = p->next;
	//temp->prev = p;
	p->next = temp;
	if (temp->next != nullptr)
		temp->next->prev = temp;
}

void DLList::add(item x)
{
	this->ins(x, head);
}