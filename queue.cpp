#include<iostream>
#include<stack>
#include<queue>
using namespace std;

class Node {
public :
    int data;
    Node *next;

    Node (int data){
        this->data = data;
        next = NULL;
    }
};

class QueueL {
public :
    Node *head;
    Node *tail;

    QueueL() {
        head = tail = NULL;
    }

    void push(int val){
        Node *newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;

        }
        else {
            tail->next = newnode;
            tail = newnode;
        }
    }
    void pop(){
        if(empty()){
            cout<<"queue is empty"<<endl;
            return ;
        }
        Node *temp = head;
        head = temp->next;
        if(head == NULL){
             tail = NULL;
        }
        delete temp;
    }
    int front(){
        if(empty()){
            cout<<"Front does not exist as queue is empty"<<endl;
            return -1;
        }
        else {
            return head->data;
        }
    }
    bool empty(){
        return head == NULL;
    }
};


//ARRAY BASED IMPLEMENTATION OF QUEUE
class QueueA {
    int *arr;

    int currsize;
    int capacity;

    int f , r ;
public :
    QueueA(int capacity){
        this->capacity = capacity;
        arr = new int[capacity];
        currsize = 0;
        r = -1;
        f = 0;
    }

    void push(int val){
        if(currsize == capacity){
            cout<<"The Queue is full"<<endl;
            return ;
        }
        r = (r+1)%capacity;
        arr[r] = val;
        currsize++;
    }
    void pop(){
        if(empty()){
            cout<<"Queue is empty"<<endl;
            return ;
        }
        // remove current front element and advance front index
        // int old = f;
        f = (f+1)%capacity;
        // optional: clear old slot
        // arr[old] = 0;    
        currsize--;
    }
    int front(){
        if(empty()){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[f];
    }
    bool empty(){
        return currsize == 0;
    }
    void printr(){
        cout<<arr[r]<<endl;
    }
};

class Queue {
    stack<int>s1;
    stack<int>s2;
public :
    void push(int val){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(val);

        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }
    void pop(){
        s1.pop();
    }
    int front(){
        return s1.top();
    }
    bool qempty(){
        return s1.empty();
    }

};



//IMPLEMENTATION OF STACK USING 2 QUEUE

class Stack {
    queue<int>q1;
    queue<int>q2;
public :

    void push(int val){
        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }

        q1.push(val);

        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
    }
    void pop(){
        q1.pop();
        return ;
    }
    int top(){
        return q1.front();
    }
    bool sempty(){
        return q1.empty();
    }
};

// FIRST NON REPEATING CHARACTER

char nonrep(string str){
    queue<char> q;
    int freq[26] = {0};

    for(int i = 0;i<str.length();i++){
        int idx = str[i] -'a';
        freq[idx]++;
        q.push(str[i]);
    }
    while(!q.empty() && freq[q.front()-'a']>1){
        q.pop();
    }
    if(!q.empty()){
        return q.front();
    }
    else {
        return -1;
    }
}

//INTERLEAVE QUESTION 

void interleave(queue<int> &org){
    int n = org.size();
    queue<int>q;

    for(int i = 0;i<n/2;i++){
        q.push(org.front());
        org.pop();
    }
    while(!q.empty()){
        org.push(q.front());
        q.pop();
        org.push(org.front());
        org.pop();
    }
}

void reverse(queue<int> &q){
    stack<int> s;
    while(!q.empty()){
        s.push(q.front());
        q.pop();
    }
    while(!s.empty()){
        q.push(s.top());
        s.pop();
    }
}


int main(){
    QueueL q;
    q.push(1);
    q.push(2);
    q.push(3);

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
    return 0;
}