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
   ~Node(){
        if(next != NULL){
            delete next;
            next = NULL;
        }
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
    ~List(){
        if(head !=NULL){
            delete head;
            head = NULL;
        }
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

    void incert(int val,int pos){
        Node *ptrNode = new Node(val);

        Node *temp = head;
        for(int i=0;i<pos-1;i++){
            temp = temp->next;
        }
        ptrNode->next = temp->next;
        temp->next = ptrNode;
        
    }
    void pop_front(){
        if(head == NULL){
            cout<<"LL is empty"<<endl;
            return ;
        }
        Node *temp = head;
        head  = head->next;
        temp->next = NULL;
        delete temp;
    }

    void pop_back(){
        if(tail = NULL){
            cout<<"LL is empty"<<endl;
            return ;
        }
        Node *temp = head;
        while(temp->next->next != NULL){
            temp = temp->next;
        }
        delete tail;
        temp->next = NULL;
        tail = temp;
        
    }
    void search(int key){
        Node *temp = head;
        int count = 0;
        while(temp->next != tail){
            if(temp->data == key){
                cout<<count<<endl;
                return ;
            }
            temp = temp->next;
            count++;
        }
        cout<<"-1";
        return ;
    }
    int helper(Node *temp,int key){
        if(temp->next == NULL){
            return -1;
        }
        
        if(temp->data == key){
            return 0;
        }
        int idx = helper(temp->next,key);
        if(idx == -1){
            return -1;
        }

        return idx + 1;

    }
    int  searchrec(int key){
        return helper(head,key);

    }
    void reverse(){
        Node *prev = NULL;
        Node *cur = head;
        Node *nex ;
        while(cur != NULL){
            nex = cur->next;
            cur->next = prev;
            prev = cur;
            cur = nex;
        }
        head = prev;
        return ;
    }
    int listsize(){
        int size = 0;
        Node *temp = head;
        while(temp != NULL){
            temp = temp->next;
            size++;
        }
        return size;
    }
    void removeNth (int n){
        int size = listsize();
        Node *prev = head;
        for(int i = 0;i<(size - n);i++){
            prev = prev->next;
        }
        Node *todel = prev->next;
        cout<<"going to delete :"<<todel->data<<endl;
        prev->next = prev->next->next;

    }
    bool palindrom(){
        Node *start = head;
        int size = listsize();
        int n = size / 2;
        
        for(int i = 0; i <n; i++){
            // Find th node from start the (size - 1 - i)
            Node *end = head;
            for(int j = 0; j < (size - 1 - i); j++){
                end = end->next;
            }
            
            if(start->data != end->data){
                return false;
            }
            start = start->next;
        }
        return true;
    }
};

bool iscycle(Node *head){
    Node *fast = head;
    Node *slow = head;
    while (fast != NULL && fast->next != NULL){
        fast = fast->next->next;
        slow = slow->next;
        if(slow == fast){
            cout<<"cycle exist"<<endl;
            return true;
        }
    }
    cout<<"cycle does not exist"<<endl;
    return false;
    
    
}

void removecycle(Node *head){
    Node *fast = head;
    Node *slow = head;
    bool iscycle = false;
    while (fast != NULL && fast->next != NULL){
        fast = fast->next->next;
        slow = slow->next;
        if(slow == fast){
            cout<<"cycle exist"<<endl;
            iscycle = true;
            break;
        }
    }
    if(!iscycle){
        cout<<"NO Cycle Exist"<<endl;
        return ;
    }

    slow = head;
    if(slow == fast){
        while(fast->next != slow){
            fast = fast->next;
        }
        fast->next = NULL;
    }
    Node *prev = fast;
    while(slow != fast){
            slow = slow->next;
            prev->next = fast;
            fast = fast->next;
    }
    prev->next = NULL;

}


//MEARGE SORT.....

Node *splist(Node *head){
    Node *fast = head;
    Node *slow = head;
    Node *prev = NULL;
    while(fast != NULL && fast->next != NULL){
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }
    // cut the list into two halves
    if(prev != NULL){
        prev->next = NULL;
    }
    return slow;
}
Node *mearg(Node *left,Node *right){
    List ans;
    Node *i = left;
    Node *j = right;

    while(i != NULL && j != NULL){

        if(i->data <= j->data){
            ans.push_back(i->data);
            i = i->next;
        }
        else {
            ans.push_back(j->data);
            j = j->next;
        }
    }
    // append remaining nodes
    while(i != NULL){
        ans.push_back(i->data);
        i = i->next;
    }
    while(j != NULL){
        ans.push_back(j->data);
        j = j->next;
    }
    return ans.head;
}


Node *meargesort(Node *head){
    if(head ==NULL || head->next  == NULL){
        return head;
    }

    Node *righthead = splist(head);

    Node *left =  meargesort(head);
    Node *right = meargesort(righthead);

    return mearg(left,right);
}


//ZIGZAG LINKLIST......

Node *reverse(Node *righthead){
    Node *prev = NULL;
    Node *cur = righthead;
    Node *nex ;
    while(cur != NULL){
        nex = cur->next;
        cur->next = prev;
        prev = cur;
        cur = nex;
    }
    return prev;
}

// Node *merge(Node *head,Node *revright){
//     Node *left = head;
//     Node *right = revright;
//     Node *lnext;
//     Node *rnext;
//     while(left->next != NULL && right->next != NULL){
//         lnext = left->next;
//         rnext = right->next;

//         left->next = right;
//         right->next = lnext;

//         left = lnext;
//         right = rnext;
//     }
//     return head;
// }


Node *zigzag(Node *head){
    Node *righthead = splist(head);
    Node *revright = reverse(righthead);
    // return merge(head,revright);
    Node *left = head;
    Node *right = revright;
    Node *lnext;
    Node *rnext;
    Node *tail = right;
    // weave the two lists: left and right
    while(left != NULL && right != NULL){
        lnext = left->next;
        rnext = right->next;

        left->next = right;
        right->next = lnext;
        tail  = right;

        left = lnext;
        right = rnext;
    }
    if(right != NULL){
        tail->next = right;
    }
    return head;

}


int main(){
    List ll;
    // ll.push_front(3);
    // ll.push_front(2);
    // ll.push_front(1);
    // ll.push_back(4);
    // ll.push_back(5);
    // ll.printlist();
    // ll.reverse();
    // ll.printlist();
    // ll.listsize();
    // cout<<"Is Palindrome: "<<(ll.palindrom() ? "true" : "false")<<endl;
    // ll.incert(100,2);
    // ll.printlist();
    // ll.pop_front();
    // ll.printlist();
    // ll.pop_back();
    // ll.printlist();
    // ll.search(100);
    // cout<<ll.searchrec(100)<<endl;
    // ll.reverse();
    // ll.printlist();
    //iscycle(ll.head);
    
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.tail->next = ll.head;
    removecycle(ll.head);
    ll.printlist();


    return 0;
}