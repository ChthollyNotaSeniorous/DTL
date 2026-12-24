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
	SLList() :head(new Node(0,nullptr)) {}
	SLList(const SLList& list) = delete;
	~SLList();

	Node* find(item x);
	Node* find_successor(item x);
	void del(item x);		//"del" = delete.
	void ins(item x, Node* p);		//"ins" = insert. insert after the position pointed by p.
	void add(item x);		//head insertion.

	SLList& operator=(const SLList& list) = delete;
};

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

