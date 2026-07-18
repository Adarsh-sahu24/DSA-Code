#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;
    Node *prev;

    Node (int val){
        data = val;
        prev = next = NULL;
    }
};

class DoublyList {
public:
    Node *head;
    Node *tail;

    DoublyList(){
        head = tail = NULL;
    }

    void push_front(int val){
        Node *newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
        }
        else{
            newnode->next = head;
            head->prev = newnode;
            head = newnode;
        }
    }

    void push_back(int val){
        Node *newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
        }
        else {
            newnode->prev = tail;
            tail->next = newnode;
            newnode->next = NULL;
            tail = newnode;
        }

    }
    void pop_front(){
        if(head == NULL){
            cout<<"LL is empty";
            return ;
        }
        Node *newnode = head;
        head = newnode->next;
        if(head != NULL){
            head->prev = NULL;
        }
        newnode->next = NULL;
        delete newnode;

    }

    void pop_back(){
        Node *temp = head;
        while(temp->next->next != NULL){
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail;
        tail = temp;
    }
    void printlist(){
        Node *temp = head;
        while(temp != NULL){
            cout<<temp->data<<" <=> ";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;

    }

};



int main(){
    DoublyList ll;
    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(6);
    ll.printlist();
    ll.pop_front();
    ll.pop_back();

    ll.printlist();
}
