#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

//custom linklist implementation
class Node {
public:
   int data;
   Node *next;

   Node(int val) {
       data = val;
       next = NULL; 
   }
};

class List {
public :
    Node *head;
    Node *tail;
    List(){
        head = NULL;
        tail = NULL;
    }

    void push_front(int val){
        Node *ptrNode = new Node(val);

        if(head == NULL){
            head = tail = ptrNode;
        }
        else {
            ptrNode->next = head;
            head = ptrNode;
        }
    }
    void push_back(int val){
        Node *ptrNode = new Node(val);

        if(head == NULL){
            head = tail = ptrNode;
        }
        else {
            tail->next = ptrNode;
            tail = ptrNode;
        }
    }
    void printlist(){
        Node *temp = head;
        while(temp != NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }

        cout<<"NULL"<<endl;
    }
};


//ASSIGNMENT QUESTIONS 

//QUESTION NO:1 || FIND THE INTERSECTION POINT

void detect(Node *head1,Node *head2){
    Node *temp1 = head1;
    Node *temp2 = head2;

    while(temp1->data == temp2->data){
        temp1 = temp1->next;
        temp2 = temp2->next;
    }
    cout<<"Intersection point = "<<temp1->data;
}

//QUESTION NO:2 || KEEP 'M' AND DELETE 'N'

void keepdel(Node *head,int m,int n){
    if (m <= 0) return; // nothing to keep
    Node *temp = head;
    while (temp != NULL) {
       
        for (int i = 1; i < m && temp != NULL; i++) {
            temp = temp->next;
        }
        if (temp == NULL) break;

        Node *toDelete = temp->next;
        for (int j = 0; j < n && toDelete != NULL; j++) {
            toDelete = toDelete->next;
        }

        // link the kept part to the remaining list
        temp->next = toDelete;

        // advance temp to continue the process
        temp = temp->next;
    }
}

//QUESTION NO:3 || SWAPPING DATA
Node *swap(Node *head,int x,int y){
    if(head == NULL || x == y){
        return head;
    }
    
    Node *nodex = head;
    Node *nodey = head;
    Node *prevx = NULL;
    Node *prevy = NULL;

    // find nodex and its previous
    while(nodex != NULL && nodex->data != x){
        prevx = nodex;
        nodex = nodex->next;
    }
    // find nodey and its previous
    while(nodey != NULL && nodey->data != y){
        prevy = nodey;
        nodey = nodey->next;
    }

    // if either x or y is not present, do nothing
    if(nodex == NULL || nodey == NULL){
        return head;
    }

    // if nodex is not head, link its previous to nodey, else update head
    if(prevx != NULL){
        prevx->next = nodey;
    }
    else{
        head = nodey;
    }

    // if nodey is not head, link its previous to nodex, else update head
    if(prevy != NULL){
        prevy->next = nodex;
    }
    else{
        head = nodex;
    }

    // swap next pointers
    Node *temp = nodex->next;
    nodex->next = nodey->next;
    nodey->next = temp;

    return head;
}

//QUESTION NO:4 || EVEN AND THEN ODD 

Node *evenodd(Node *head){
    if(head == NULL){
        cout<<"empty list"<<endl;
        return head;
    }
    Node *evenHead = NULL;
    Node *evenTail = NULL;
    Node *oddHead = NULL;
    Node *oddTail = NULL;
    Node *temp = head;

    while(temp != NULL){
        Node *nexx = temp->next;
        temp->next = NULL;
        if(temp->data % 2 == 0){
            if(evenHead == NULL){
                evenHead = evenTail = temp;
            }
            else{
                evenTail->next = temp;
                evenTail = evenTail->next;
            }
        }
        else{
            if(oddHead == NULL){
                oddHead = oddTail = temp;
            }
            else{
                oddTail->next = temp;
                oddTail = oddTail->next;    
            }
        }
        temp = nexx;
    }
    evenTail->next = oddHead;
    // head = evenHead;

    return evenHead;


}

//QUESTION NO:5 || MERGE TWO SORTED LINKED LISTS
Node *twosort(Node *list1,Node *list2){
    Node *newnode = new Node(-1);
    Node *temp = newnode;
    Node *left = list1;
    Node *right = list2;

    while(left != NULL && right != NULL){
        if(left->data <= right->data){
            temp->next = left;
            left = left->next;
        }
        else{
            temp->next = right;
            right = right->next;
        }
        temp = temp->next;
    }
    if(left != NULL){
        temp->next = left;
    }
    if(right != NULL){
        temp->next = right;
    }
    Node *ans = newnode->next;
    delete newnode;
    return ans;
}




int main(){
    List ll;
    ll.push_front(8);
    ll.push_front(3);
    ll.push_front(1);

    List l2;
    l2.push_front(3);
    l2.push_front(2); 
    // l2.tail->next = ll.head->next->next;
    // detect(ll.head,l2.head);

    ll.printlist(); l2.printlist();
    ll.head = twosort(l2.head,ll.head);
    ll.printlist();

    return 0;

}