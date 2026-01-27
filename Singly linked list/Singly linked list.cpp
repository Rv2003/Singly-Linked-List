// Singly linked list.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <Header.h>
using namespace std;

class node {
public:
    int elem;
    node* next; //self referential class  n 

    node() {
    
        elem = -1;
        next = NULL;   //constructor
    
    
    }

    node(int e) {

        elem = e;
        next = NULL;   //overloaded constructor 

    }
};


class Singly_linked_list {
private:
    node* head;
    node* tail;
    int size;

public:
    Singly_linked_list() {
        head = NULL;
        tail = NULL;
        size = 0;



    }

    void insertFirst(int elem) {
        node* temp;
        temp = new node(elem);

        if (head == NULL) {
            head = temp;
            tail = temp;

        }
        else {

           temp->next = head;
           head = temp;
        
        
        }
        size++;

    }
    void insertLast(int elem) {
    
        node* temp = new node(elem);
        if (tail == NULL) {
            head = temp;
            tail = temp;

        }
        else {
            temp->next = tail;
            tail = temp;
        
        }
        size++;
    }
    void insertmiddle(int pos,int elem) {
    
        if (pos<0 || pos>size) {
            cout << "Invalid size" << endl;
        }
        else if(pos == 0) {
            insertFirst(elem);
        
        }
        else if (pos == size) {
            insertLast(elem);

        }
        else {
            node* temp = new node(elem);
            node* current = head;
            for (int i = 0;i < pos-1;i++) {
                current = current->next;

                temp->next = current->next;
                    current->next = temp;


            
            }
        
        
        }
    
    
    }


};


int main()
{
    
}

