#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<algorithm>
#include<cmath>
#include<climits>
using namespace std;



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


//ASSIGNMENT QUESTION

//QUESTION NO.01 || RANGE SUM OF BST

int sum = 0;
int rangeSumBST(Node* root, int low, int high) {
    if(root == NULL){
        return sum;
    }
    if(root->val >= low && root->val <= high){
        sum += root->val;
    }

    rangeSumBST(root->left,low,high);
    rangeSumBST(root->right,low,high);

    return sum;
}


//QUESTION NO.02 || MINIMUM ABSOLUTE DIFFERENCE WITH K 

int diff = INT_MAX;
int minAbsDiff(Node *root,int k){
    if(root == NULL){
        return diff;
    }

    diff = min(diff,abs(root->val - k));

    minAbsDiff(root->left,k);
    minAbsDiff(root->right,k);

    return diff;
}


//QUESTION NO.03 || Kth SMALLEST ELEMENT IN A BST

void inorder(Node *root,vector<int> &Nodes){
    if(root == NULL){
        return ;
    }

    inorder(root->left,Nodes);
    Nodes.push_back(root->val);
    inorder(root->right,Nodes);
    return ;
}

int kthSmallest(Node* root, int k) {
    vector<int>Nodes;
    inorder(root,Nodes);
    int ans = Nodes[k-1];
    return ans;
}

//APROACH 2 MORE OPTIMIZED IN TERMS OF SPACE

void helper(Node *root,int &count,int &ans,int k){
    if(root == NULL){
        return;
    }

    helper(root->left,count,ans,k);  
    count++;
    if(count == k){
        ans = root->val;
        return ;
    }

    helper(root->right,count,ans,k);  

    return ;        
}

int kthSmallest(Node* root, int k) {
    int count = 0;
    int ans = -1;
    helper(root,count,ans,k);

    return ans;

}



//QUESTION NO.04

 void getInorder(Node *root,vector<int> &vec){
    if(root == NULL){
        return ;
    }

    getInorder(root->left,vec);
    vec.push_back(root->val);
    getInorder(root->right,vec);
}

int pairsum(Node *root1,Node *root2,int k){
    vector<int>Node1;
    vector<int>Node2;
    int count = 0;

    getInorder(root1,Node1);
    getInorder(root2,Node2);

    int i = Node1.size() - 1;
    int j = 0;
    while(i >= 0 && j < Node2.size()){
        int sum = Node1[i] + Node2[j];
        if(sum == k){
            count++;
            i--;
            j++;
        }
        else if(sum > k){
            i--;
        }
        else{
            j++;
        }
    }
    return count;
}


//QUESTION NO.05 || MAXIMUM SIZE BST IN BINARY TREE
class Info{
public :
    bool isBST;
    int max;
    int min;
    int sum;

    Info(bool isBST,int max,int min,int sum){
        this->isBST = isBST;
        this->max = max;
        this->min = min;
        this->sum = sum;
    }
};


int maxsum = 0;

int maxSumBST(Node* root) {
    maxsum = 0;
    maxHelp(root);
    return maxsum;
    
}
Info *maxHelp(Node *root){
    if(root == NULL){
        return new Info(true,INT_MIN,INT_MAX,0);
    }

    Info *lInfo = maxHelp(root->left);
    Info* rInfo = maxHelp(root->right);

    int cursum = lInfo->sum + rInfo->sum + root->val;
    int curmax = max(root->val,max(lInfo->max,rInfo->max));
    int curmin = min(root->val,min(lInfo->min,rInfo->min));

    if(lInfo->isBST && rInfo->isBST && root->val > lInfo->max && root->val < rInfo->min){
        maxsum = max(maxsum,cursum);
        return new Info(true,curmax,curmin,cursum);
    }
    return new Info(false,INT_MIN,INT_MAX,0);
}



int main(){
    int arr[9] = {8,5,3,1,4,6,10,11,14};
    Node *root = buildBST(arr,9);

    Node *root2 = new Node(18);
    root2->left = new Node(15);
    root2->left->left = new Node(13);
    root2->left->right = new Node(17);
    root2->right = new Node(20);
    root2->right->right = new Node(22);

    cout<<pairsum(root,root2,23);

    cout<<endl;
    return 0;
}
