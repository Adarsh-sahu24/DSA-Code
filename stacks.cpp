#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;


// STACK IMPLEMENTATION USING VECTOR 
// USING TEMPLATES TO MAKE IT GENERIC

template<class T>
class StackV {
    vector<T> vac;
public :
    void push(T val){
        vac.push_back(val);
    }
    void pop(){
        if(isEmpty()){
            cerr << "Stack underflow\n";
            return;
        }
        vac.pop_back();
    }
    T top(){
        if(isEmpty()){
            cerr << "Stack is empty\n";
           // return -1;  or throw an exception
        }
        return vac[vac.size() - 1];
    }
    bool isEmpty(){
        return vac.size() == 0;
    }
};


// STACK IMPLEMENTATION USING ARRAY

class StackA {
    int arr[100];
    int size=0;
public :
void push(int val){
        if (size >= 100) {
            cerr << "Stack overflow\n";
            return;
        }
        arr[size++] = val;
    }
        void pop(){
        if (size == 0) {
            cerr << "Stack underflow\n";
            return;
        }
        --size;
    }
    int top(){
        if (size == 0) {
            cerr << "Stack is empty\n";
            return -1; // or throw an exception
        }
        return arr[size - 1];
    }
};

//STACK IMPLEMENTATION USING LINK LIST
template<class T>
class Node {
    T data;
    Node<T>*next;
public :
    Node (T val){
        data = val;
        next = NULL;
    }
};

template<class T>
class StackL {
    Node<T>*head;
public:

    StackL(){
        head = NULL;
    }

    void push(T val){
        Node<T>*newnode = new Node<T>(val);
        if(head == NULL){
            head = newnode;
        }
        newnode->next = head;
        head = newnode;
        return ;
    }
    void pop(){
        if(isEmpty()){
            cout<<"stack underflow"<<endl;
            return ;
        }
        Node<T>*temp = head;
        head = temp->next;
        temp->next = NULL;
        delete temp;
        return ;
    }
    T top(){
        if(isEmpty()){
            cout<<"stack underflow"<<endl;
        }
        return head->data;
    }
    bool isEmpty(){
        return ll.size() == 0;
    }
};
//PUCH ELEMENTS AT BOTTOM 

void pushBottom(stack<int>&st,int val){
    if(st.empty()){
        st.push(val);
        return ;
    }
    int temp = st.top();
    st.pop();
    pushBottom(st,val);
    st.push(temp);

}

//REVERSE THE STRING USING STACK

string revstring (string &str){
    string ans;
    stack<char>st;
    for(int i = 0;i<str.length();i++){
        st.push(str[i]);
    }
    while(!st.empty()){ 
        ans += st.top();
        st.pop();
    }
    return ans;

}

//REVERSE A STACK

// void pushBottom(stack<int>&st,int val){
//     if(st.empty()){
//         st.push(val);
//         return ;
//     }
//     int temp = st.top();
//     st.pop();
//     pushBottom(st,val);
//     st.push(temp);

// }

void revstack(stack<int> &st){
    if(st.empty()){
        return ;
    }
    int temp = st.top();
    st.pop();
    revstack(st);
    pushBottom(st,temp);
}

void printstack(stack<int> st){
    while(!st.empty()){
        cout<<st.top();
        st.pop();
    }
    cout<<endl;
}

//STOCK SPAN PROBLEM 

void stockSpan(vector<int>stock,vector<int>span){
    stack<int> s;
    s.push(0);
    span[0] = 1;

    for(int i = 1;i<stock.size();i++){
        while(!s.empty() && stock[i] >= stock[s.top()]){
            s.pop();
        }

        if(s.empty()){
            span[i] = i+1;
        }
        else{
            int prevhigh = s.top();
            span[i] = i - prevhigh;
            s.push(i);
        }
    }
    for(int i = 0;i<span.size();i++){
        cout<<span[i]<<" ";
    }    
    cout<<endl;    
    

}

//NEXT GREATER ELEMENT PROBLEM
void nextGreater(const vector<int>& arr, vector<int>& ans){
    stack<int> s;
    int idx = arr.size()-1;
    ans[idx] = -1;
    s.push(arr[idx]);

    for (int i = idx - 1; i >= 0; --i) {
        while (!s.empty() && arr[i] >= s.top()) {
            s.pop();
        }
        if (s.empty()) {
            ans[i] = -1;
        } else {
            ans[i] = s.top();
        }
        s.push(arr[i]);
    }

    for (int i = 0; i < (int)ans.size(); ++i) {
        cout << ans[i] << " ";
    }
    cout << endl;
}

//perenthesis matching using stack

bool perenthesis(string str){
    stack<char>s;

    for(int i = 0;i<str.length();i++){
        char ch = str[i];
        if(ch == '{' || ch == '(' || ch == '['){
            s.push(ch);
        }
        else {
            if(s.empty()){
                return false;
            }
            char top = s.top();
            if(top == '(' && ch == ')' || top == '[' && ch == ']' ||top == '{' && ch == '}'){
                s.pop();
            }
            else{
                return false;
            }
        }
    }
    return s.empty();
}  



//MAX AREA IN HISTOGRAM

void maxarea(const vector<int>& height, vector<int>& lsmall, vector<int>& rsmall){
    int n = (int)height.size();

    stack<int> s;

    for(int i = 0; i < n; ++i){
        int curr = height[i];
        while(!s.empty() && height[s.top()] >= curr){
            s.pop();
        }
        if(s.empty()){
            lsmall[i] = -1;
        }
        else{
            lsmall[i] = s.top();
        }
        s.push(i);
    }

    while(!s.empty()) {
        s.pop();
    }

    for(int i = n-1; i >= 0; --i){
        while(!s.empty() && height[s.top()] >= height[i]){
             s.pop();
        }
        if(s.empty()){
            rsmall[i] = n;
        }
        else{
            rsmall[i] = s.top();
        }
        s.push(i);
    }

    int maxxarea = 0;
    for(int i = 0; i < n; ++i){
        int width = rsmall[i] - lsmall[i] - 1;
        int area = height[i] * width;
        maxxarea = max(maxxarea, area);
    }
    cout << "max area = " << maxxarea;
}

int main() {
    stack<int>st;
    return 0;
}