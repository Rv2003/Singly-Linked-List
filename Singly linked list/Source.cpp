#include "Singly linked list.h"

int main()
{
	Singly_linked_list list;

	list.insertFirst(5);
	list.insertFirst(10);
	list.insertLast(12);	
	list.insertFirst(50);
	list.insertLast(10);
	list.insertLast(5);
	list.printlist();
	list.deletewith(10);
	list.printlist();
	return 0;
		
	

}