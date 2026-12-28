#pragma once
#include<stdexcept>
using item = int;

class SLList		//"SLList" = singly linked list.
{
private:
	struct Node
	{
		item data;
		Node* next;
		Node(int information, Node* p) :data(information), next(p) {}
		Node() = delete;
	};
	Node* head;
public:
	SLList() :head(new Node(0, nullptr)) {}
	SLList(const SLList& list) = delete;
	~SLList();

	Node* find(item x);
	Node* find_successor(item x);
	void del(item x);		//"del" = delete.
	void ins(item x, Node* p);		//"ins" = insert. insert after the position pointed by p.
	void add(item x);		//head insertion.

	SLList& operator=(const SLList& list) = delete;
};

class DLList		//"DLList" = doubly linked list.
{
private:
	struct Node
	{
		item data;
		Node* next;
		Node* prev;		//"prev" = previous.

		Node(item x = 0, Node* n = nullptr, Node* p = nullptr)
			:data(x), next(n), prev(p) {
		}
	};
	Node* head;

public:
	DLList() :head(new Node()) {};
	DLList(const DLList& list) = delete;
	~DLList();

	Node* find(item x);
	void del(item x);		//"del" = delete.
	void ins(item x, Node* p);		//"ins" = insert. insert after the position pointed by p.
	void add(item x);

	DLList& operator=(const DLList& list) = delete;
};

class LStack		//"LStack" = linked list implemention of stack
{
private:
	struct Node
	{
		item data;
		Node* next;
		Node(int information = 0, Node* p = nullptr) :data(information), next(p) {}
	};
	Node* top;
public:
	LStack() :top(nullptr) {};
	LStack(const LStack& s) = delete;
	~LStack() { while (top != nullptr)this->pop(); }

	void push(item x);
	void pop();
	item gettop()const;
	int size()const;		//return the number of elements currently in the stack.
};


class AStack		//"AStack" = arraty implementation of stack
{
private:
	static const int capacity = 100;
	item* s;
	int top;
	//s[top - 1] is the top element of the stack
public:
	AStack() :s(new item[capacity]), top(0) {}
	AStack(const AStack&) = delete;
	~AStack() { delete[] s; }

	void push(item x);
	void pop();
	item gettop()const;
	int size()const;			//return the number of elements currently in the stack.
};

class LQueue			//"LQueue" = linked list implementation of queue
{
private:
	struct Node
	{
		item data;
		Node* next;
		Node(int information = 0, Node* p = nullptr) :data(information), next(p) {}
	};
	Node* front;
	Node* rear;
public:
	LQueue() :front(nullptr), rear(nullptr) {}
	LQueue(const LQueue& q) = delete;
	~LQueue() { while (front)this->dequeue(); }

	void enqueue(item x);
	void dequeue();
	item getfront()const;
	int size()const;
};

class AQueue
	//"AQueue" = array implementation of qu	eue
{
private:
	static const int capacity = 100;
	//for the enqueue implementation, the effective capacity is one less than this value
	item* q;
	int front;
	int rear;
public:
	AQueue() :q(new item[capacity]), front(0), rear(1) {};
	AQueue(const AQueue&) = delete;
	~AQueue() { delete[] q; };

	void enqueue(item x);
	void dequeue();
	item getfront()const;
	//some implementations here use conditional branches instead of modulo operation 
	// for the later is more often costly than the former.
	int size()const;
};