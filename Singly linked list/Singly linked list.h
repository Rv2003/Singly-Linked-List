// Singly linked list.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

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
            tail->next = temp;
            tail = temp;


        }
        size++;
    }
    void insertmiddle(int pos, int elem) {

        if (pos<0 || pos>size) {
            cout << "Invalid size" << endl;
        }
        else if (pos == 0) {
            insertFirst(elem);

        }
        else if (pos == size) {
            insertLast(elem);

        }
        else {
            node* temp = new node(elem);
            node* current = head;
            for (int i = 0;i < pos - 1;i++) {
                current = current->next;

                temp->next = current->next;
                current->next = temp;



            }


        }


    }

    void deletefirst() {
        if (head == NULL) {
            cout << "empty list" << endl;

        }
        else {
            node* temp = head;
            if (size == 1) {
                delete temp;
                head = NULL;
                tail = NULL;
            }
            else {
                head = head->next;
                delete temp;

            }
            size--;
        }
    
    
    
    }


    void deletelast() {
    if(tail == NULL) {
        cout << "empty list" << endl;
    }
    else {
        node* temp = tail;
        if (size == 1) {
            delete temp;
            head = NULL;
            tail = NULL;
        }
        else {
            node* current = head;
            for (int i = 0;i < size - 2;i++) {
                current = current->next;
            }
            tail = current;
            tail->next = NULL;
            delete temp;
        }
        size--;
    
    
    }
    
    
    }

   

    void printlist() {
        node* current=head;
       
        for (int i = 0;i <= size-1;i++) {
            if (current->next != NULL) {
                cout << current->elem << "->";
                current = current->next;
            }
            else {
                cout <<"NULL";
            
            }
            
 
       }
        
    
    
    
    }
    void deletat(int pos) {
        if (pos<0 || pos>=size) {
            cout << "Invalid size" << endl;
        }
        else if (pos == 0) {
            deletefirst();

        }
        else if (pos == size) {
            deletelast();

        }
        else {
            node* current = head;
            for (int i = 0;i < pos - 1;i++) {
            
                current = current->next;
            }
            node* temp = current->next;
            current->next = temp->next;
            delete temp;
            size--;

            }
    
    
    
    }

    void deletewith(int value) {
        int count = 0;
        node* temp = head;
       
        for (int i = 0;i <= size;i++) {
            

            node* current = head;

         
            if (temp->elem == value) {
                //cout << "val";
                node* temp2 = temp;
                //cout << temp->elem;
                if (i == 0) {
                    head = head->next;
                    temp = temp->next;
                    delete temp2;
                    count--;
                    size--;
                }
                else {

                    temp = temp->next;
                    //cout << temp->elem;
                    for (int i = 0;i < count - 1;i++) {
                        //cout << "curr";
                        current = current->next;
                    }
                    current->next = temp;
                    cout << current->elem;
                    delete temp2;
                    count--;
                    size--;

                }
                
                
            }
            else {

                temp = temp->next;
            }
            count++;
        
        }

        
        }
      
       
    
    
    

};




