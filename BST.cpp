#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<algorithm>
#include<cmath>
#include<climits>
using namespace std;


//BUILDING PREORDER TREE

class Node {
public :
    int val;
    Node* left;
    Node *right;


    Node(int val){
        this->val= val;
        left = right = NULL;
    }
};



Node *insert(Node *root,int val){
    if(root == NULL){
        root = new Node(val);
        return root;
    }

    if(val > root->val){
        root->right = insert(root->right,val);
    }
    else{
        root->left = insert(root->left,val);
    }

    return root;
}


Node *buildBST(int arr[],int n){
    Node *root = NULL;

    for(int i = 0;i<n;i++){
        root = insert(root,arr[i]);
    }

    return root;
}


void inorder(Node *root){
    if(root == NULL){
        return ;
    }

    inorder(root->left);
    cout<<root->val<<" ";
    inorder(root->right);
}


//SEARCH IN A BST

bool search(Node *root,int val){
    if(root == NULL){
        return false;
    }

    if(root->val == val){
        return true;
    }

    else if(root->val > val){
        return search(root->left,val);
    }
    else{
        return search(root->right,val);
    }
 
}


//DELETE NODE

Node *getInorderSuccessor(Node *root){
    while(root->left != NULL){
        root = root->right;
    }
    return root;
}

Node *delNode(Node *root,int val){
    if(root == NULL){
        return NULL;
    }

     if(root->val > val){
        root->left = delNode(root->left,val);
    }
    else if(root->val < val){
        root->right = delNode(root->right,val);
    }
    else{
        if(root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
        }
        else if(root->left == NULL || root->right == NULL){
            return  root->left  == NULL ? root->right : root->left ; 
        }

        Node *IS = getInorderSuccessor(root->right);
        root->val = IS->val;
        root->right = delNode(root->right,IS->val);
        return root;
    }
 
}


//PRINT NODE VALUES IN RANGE

void printInRange(Node *root,int low,int high){
    if(root == NULL){
        return ;
    }

    if(root->val >= low && root->val <= high){
        cout<<root->val<<" ";
        printInRange(root->left,low,high);
        printInRange(root->right,low,high);
    }

    else if(root->val >= high){
        printInRange(root->left,low,high);
    }

    else{
        printInRange(root->right,low,high);
    }
    return ;
}


//PRINT PATHS WHICH LEADES TO LEAF NODE

vector<int>arr;

void path(Node *root){
    arr.push_back(root->val);

    if(root->left == NULL && root->right == NULL){
        for(int i = 0;i<arr.size();i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        arr.pop_back();
        return;        
    }

    if(root->left != NULL){
        path(root->left);
    }
    if(root->right != NULL){
        path(root->right);
    }
    arr.pop_back();
    return ;
}


//VALIDATE BST


bool validateHelp(Node *root,Node *min,Node *max){
    if(root == NULL){
        return true;
    }


    if(max != NULL && root->val == max->val){
        return false;
    }
    if(min != NULL && root->val == min->val){
        return false;
    }


    if(max != NULL && root->val > max->val){
        return false;
    }
    if(min != NULL && root->val < min->val){
        return false;
    }

    return validateHelp(root->left,min,root) && validateHelp(root->right,root,max);
}

bool validate(Node *root){
    return validateHelp(root,NULL,NULL);
}

//BST PART - 02

//CREATE A BALANCE BST FROM A SORTED ARRAY

Node *buildBalanceBST(int arr2[],int st,int en){
    if(st > en){
        return NULL;
    }
    
    int mid = st + (en - st)/2;
    Node *curNode = new Node(arr2[mid]);

    curNode->left = buildBalanceBST(arr2,st,mid-1);
    curNode->right = buildBalanceBST(arr2,mid+1,en);

    return curNode;
}

void preorder(Node *root){
    if(root == NULL){
        return ;
    }

    cout<<root->val<<" ";

    preorder(root->left);
    preorder(root->right);
}


//CONVERT BST TO BALANCED BST

 void getInorder(Node *root,vector<int> &vec){
    if(root == NULL){
        return ;
    }

    getInorder(root->left,vec);
    vec.push_back(root->val);
    getInorder(root->right,vec);
}


Node *convertToBalance(vector<int>&vac,int st,int en){
    if(st > en){
        return NULL;
    }

    int mid = st + (en - st)/2;
    Node *currN = new Node(vac[mid]);

    currN->left  = convertToBalance(vac,st,mid-1);
    currN->right = convertToBalance(vac,mid+1,en);

    return currN;
}

Node *BalancedTree(Node *root){
    vector<int>vec;
    getInorder(root,vec);

    return convertToBalance(vec,0,vec.size()-1);

}



//RETURN THE MAX SIZE OF BST IN A BT

class Info {
public :
    bool isBST;
    int max;
    int min;
    int size;

    Info(bool isBST,int max,int min,int size){
        this->isBST = isBST;
        this->max = max ;
        this->min = min ;
        this->size = size ;
    }
};

static int maxsize;

Info *maxsizeBST(Node *root){
    if(root == NULL){
        return new Info(true,INT_MIN,INT_MAX,0);
    }

    // if(root == NULL){
    //     return NULL;
    // }
    // if(root->left == NULL && root->right == NULL)
    // {
    //     return new Info(true,root->val,root->val,1);
    // }

    Info *lInfo = maxsizeBST(root->left);
    Info *rInfo = maxsizeBST(root->right);

    int curmax = max(root->val,max(lInfo->max,rInfo->max));
    int curmin = min(root->val,min(lInfo->min,rInfo->min));
    int cursize = lInfo->size + rInfo->size + 1;
    

    if(lInfo->isBST && rInfo->isBST && root->val >lInfo->max && root->val < rInfo->min){
        maxsize = max(maxsize,cursize);
        return new Info(true,curmax,curmin,cursize);
    }
    return new Info(false,curmax,curmin,cursize);


}


//MERGE TWO BSTs

Node *mergeBST(Node *root1,Node *root2){
    vector<int> node1;
    vector<int>node2;
    vector<int>merge;

    getInorder(root1,node1);
    getInorder(root2,node2);

    int i = 0,j = 0;
    while(i < node1.size() && j<node2.size()){
        if(node1[i] < node2[j]){
            merge.push_back(node1[i++]);
        }
        else{
            merge.push_back(node2[j++]);
        }
    }

    while(i < node1.size()){
        merge.push_back(node1[i++]);
    }
    while(j < node2.size()){
        merge.push_back(node2[j++]);
    }

    return convertToBalance(merge,0,merge.size());

}



int main(){

    
    return 0;
}
