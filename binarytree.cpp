#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<climits>
#include<algorithm>
using namespace std;


//BUILDING PREORDER TREE

class Node {
public :
    int data;
    Node* left;
    Node *right;


    Node(int val){
        data = val;
        left = right = NULL;
    }
};

static int idx = -1;

Node *buildtree(vector<int>nodes){
    idx++;
    if(nodes[idx] == -1){
        return NULL;
    }

    Node *currNode = new Node(nodes[idx]);
    currNode->left = buildtree(nodes);
    currNode->right = buildtree(nodes);

    return currNode;
}

//PREORDER TREE TRAVERSAL

void preorder(Node *root){
    if(root == NULL){
        return;
    }

    cout<<" "<<root->data;
    preorder(root->left);
    preorder(root->right);
}

//INORDER TREE TRAVERSAL

void inorder(Node *root){
    if(root == NULL){
        return ;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void postorder(Node *root){
    if(root == NULL){
        return ;
    }

    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

//LEVELORDER TRAVERSAL

void levelorder(Node *root){
    if(root == NULL){
        cout<<"No data exist"<<endl;
        return;
    }

    queue<Node*>q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){

        Node* curr = q.front();
        if(curr == NULL){
            cout<<endl;
            q.pop();
            if(q.empty()){
                break;
            }
            curr = q.front();
            q.push(NULL);
        }
        q.pop();
        cout<<curr->data<<" ";
            
        if(curr->left != NULL){
            q.push(curr->left);
        }
        if(curr->right != NULL){
            q.push(curr->right);
        }
    }
    cout<<endl;
}

//HEIGHT OF THE TREE

int height(Node *root){
    if(root == NULL){
        return 0;
    }

    int leftH = height(root->left);
    int rightH = height(root->right);

    int currH = max(leftH , rightH)+1;

    return currH;

}

//COUNT NODE

int countN(Node *root){
    if(root == NULL){
        return 0;
    }

    int lcount = countN(root->left);
    int rcount = countN(root->right);

    int currcount = lcount + rcount + 1;

    return currcount;
}


//SUM OF VALUES OF NODES

int Nodesum(Node *root){
    if(root == NULL){
        return 0;
    }

    int leftsum = Nodesum(root->left);
    int rightsum = Nodesum(root->right);

    int Nsum = leftsum + rightsum + root->data;
    cout<< "current sum = "<<Nsum<<endl;
    return Nsum;
}


//BT PART-2

//DIAMETER OF THE TREE || 0(n*n)

int diameter(Node *root){
    if(root == NULL){
        return 0;
    }

    int rootdia = height(root->left) + height(root->right) +1;
    int ldiameter = diameter(root->left);
    int rdiameter = diameter(root->right);

    return max(rootdia,max(ldiameter,rdiameter));
}

//0(N)

pair<int,int> Diameter(Node *root){
    if(root == NULL){
        return make_pair(0,0);
    }

    pair<int,int> linfo = Diameter(root->left);
    pair<int,int> rinfo = Diameter(root->right);


    int currdia = linfo.second + rinfo.second + 1;
    int diameter = max(currdia,max(linfo.first,rinfo.first));

    int Height = max(linfo.second , rinfo.second )+ 1;

    return make_pair(diameter,Height);
}



bool isidentical(Node *root,Node *subroot){
    if(root ==  NULL  && subroot == NULL){
        return true;
    }

    else if(root == NULL || subroot == NULL){
        return false;
    }

    if(root->data != subroot->data){
        return false;
    }

    int isleft = isidentical(root->left,subroot->left);
    int isright = isidentical(root->right,subroot->right);

    return isleft && isright;
    
}


bool issubroot(Node *root1,Node *root2){
    if(root1 ==  NULL  && root2 == NULL){
        return true;
    }
    else if(root1 == NULL || root2 == NULL){
        return false;
    }
    if(root1->data == root2->data){
        if(isidentical(root1,root2)){
            return true;
        }
    }

    int isleft = issubroot(root1->left,root2);
    if(!isleft){
        return issubroot(root1->right,root2);    
    }
    return isleft;
}


//TOP VIEW
                    
void topview(Node *root){

    queue<pair<Node*,int>>q;
    map<int,int>m;
    
    q.push(make_pair(root,0));

    while(!q.empty()){
        pair<Node*,int> curr = q.front();
        q.pop();

        Node* curNode = curr.first;
        int curHD = curr.second;

        if(m.count(curHD) == 0){
            m[curHD] = curNode->data;
        }

        if(curNode->left != NULL){
            q.push(make_pair(curNode->left,curHD-1));
        }
        if(curNode->right != NULL){
            q.push(make_pair(curNode->right,curHD+1));
        }
    }

    for(auto it : m){
        cout<<it.second<<" ";
    }
    cout<<endl;
    
}


//BT PART-3


void kthlevel2(Node *root,int k){
    queue<Node*>q;
    q.push(root);
    q.push(NULL);
    int count = 1;
    while(!q.empty()){

        Node *currN = q.front();

        if(currN == NULL){
            q.pop();
            if(q.empty()){
                break;
            }
            currN = q.front();
            q.push(NULL);
            count ++;
        }

        q.pop();

        if(count == k){
            cout<<currN->data<<" ";
        }

        q.push(currN->left);
        q.push(currN->right);
    }

}


//Kth LEVEL WITH RECUTSION

void khelp(Node *root,int k,int curlevel){
    if(root == NULL){
        return ;
    }

    if(curlevel == k){
        cout<<root->data<<" ";
        return ;
    }

    khelp(root->left,k,curlevel+1);
    khelp(root->right,k,curlevel+1);
}

void kthlevel(Node *root,int k){
    khelp(root,k,1);
    cout<<endl;
    return ;

}


//LOWEST COMMON ANSISTER

bool findpath(Node *root,int n,vector<int> &path){
    if(root == NULL){
        return false;
    }

    path.push_back(root->data);

    if(root->data == n){
        return true;
    }

    int lpath = findpath(root->left,n,path);
    int rpath = findpath(root->right,n,path);

    if(lpath || rpath){
        return true;
    }

    path.pop_back();

}

int LCA1(Node *root,int n1,int n2){
    vector<int> path1;
    vector<int> path2; 

    findpath(root,n1,path1);
    findpath(root,n2,path2);

    int lca = -1;
    for(int i = 0,j = 0;i<path1.size() && j<path2.size();i++,j++){
        if(path1[i] != path2[j]){
            return lca;
        }
        lca = path1[i];
    }
}


Node* LCA2(Node *root,int n1,int n2){
    if(root == NULL){
        return NULL;
    }

    if(root->data == n1 || root->data == n2){
        return root;
    }

    Node *leftlca = LCA2(root->left,n1,n2);
    Node *rightlca = LCA2(root->right,n1,n2);

    if(leftlca != NULL && rightlca != NULL){
        return root;
    }

    return leftlca == NULL ? rightlca : leftlca;

}


// MINIMUM DISTANCE BETWEEN TWO NODES

int dist(Node *root,int n){
    if(root == NULL){
        return -1;
    }

    if(root->data == n){
        return 0;
    }

    int ld = dist(root->left,n);
    int rd = dist(root->right,n);

    if(ld < 0){
        return rd + 1;
    }
    return ld + 1;
}

int distance(Node *root,int n1,int n2){
    Node *lca = LCA2(root,n1,n2);

    int ldis = dist(lca,n1);
    int rdis = dist(lca,n2);

    return ldis + rdis;
}


//Kth ANCESTER NODE

int kthanscester(Node *root,int n,int k){
    if(root == NULL){
        return -1;
    }


    if(root->data == n){
        return 0;
    }
    int lnode = kthanscester(root->left,n,k);
    int rnode = kthanscester(root->right,n,k);
    
    if(lnode == -1 && rnode == -1){
        return -1;
    }
    int validval = lnode == -1 ? rnode : lnode ;
    if(validval + 1 == k){
        cout<<"kth ancester = "<<root->data;
    }

    return validval + 1;

}

int sumtree(Node *root){
    if(root == NULL){
        return 0;
    }

    int lsum = sumtree(root->left);
    int rsum = sumtree(root->right);
    int curold = root->data;

    root->data = lsum + rsum;
    if(root->left != NULL){
        root->data += root->left->data;
    }
    if(root->right != NULL){
        root->data += root->right->data;
    }

    return curold;
}

//ASSIGNMENT QUESTION 

//QUESTION NO.01 || UNIVALUED BT

bool isUniValue(Node *root){
    if(root == NULL){
        return true;
    }

    if(!isUniValue(root->left) || !isUniValue(root->right)){
        return false;
    }
    
    if(root->left != NULL){
        if(root->data != root->left->data){
            return false;
        }
    }
    if(root->right != NULL){
        if(root->data != root->right->data){
            return false;
        }
    }
    return true;
}

//QUESTION NO.02 || INVERT TREE

Node* invertTree(Node* root) {
    if(root == NULL){
        return NULL;
    }

    invertTree(root->left);
    invertTree(root->right);

    Node *curNode = root->left;
    root->left = root->right;
    root->right = curNode;

    return root;
}


//QUESTION NO.03 || DELETE THE GIVEN LEAF NODE

Node* removeLeafNodes(Node* root, int tar){
    if(root == NULL){
        return NULL;
    }

    root->left = removeLeafNodes(root->left,tar);
    root->right = removeLeafNodes(root->right,tar);

    if(root->left == NULL && root->right == NULL && root->data == tar){
        return NULL;
    }
    return root;
}


//QUESTION NO.04 || MAX PATH SUM

int dia = INT_MIN;

// int height(Node *root){
//     if(root == NULL){
//         return 0;
//     }

//     int lh = max(0,height(root->left));
//     int rh = max(0,height(root->right));

//     dia = max(dia,lh + rh + root->data);
//     return max(lh ,rh) + root->data;
// }

int maxPathSum(Node* root){
    dia = INT_MIN;
    height(root);
    return dia;
}   




//HASHING ASSINGMENT QUESTION NO.01

void bottomview(Node *root){
    queue<pair<Node*,int>>q;
    map<int,int>m;
    
    q.push(make_pair(root,0));

    while(!q.empty()){
        pair<Node*,int> curr = q.front();
        q.pop();

        Node* curNode = curr.first;
        int curHD = curr.second;

        m[curHD] = curNode->data;

        if(curNode->left != NULL){
            q.push(make_pair(curNode->left,curHD-1));
        }
        if(curNode->right != NULL){
            q.push(make_pair(curNode->right,curHD+1));
        }
    }

    for(auto it : m){
        cout<<it.second<<" ";
    }
    cout<<endl;
}






int main(){
    vector<int>nodes = {1,2,4,-1,-1,5,-1,-1,3,6,-1,-1,-1};
    Node *root = buildtree(nodes);

   
   topview(root);
   bottomview(root);

    return 0;
}