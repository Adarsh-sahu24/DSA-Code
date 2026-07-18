#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<algorithm>
#include<cmath>
#include<climits>
#include<unordered_map>
#include<map>
#include<unordered_set>
#include<set>
using namespace std;


class Node {
public :
    string key;
    int data;
    Node* next;

    Node (string key,int val){
        this->key = key;
        data = val;
        next = NULL;
    }
    ~Node(){
        if(next != NULL){
            delete next;
        }
    }
};

class Hashtable {
    int totalsize;
    int currsize;
    Node **table;

    int HashFunction(string key){
        int idx = 0;

        for(int i = 0;i<key.length();i++){
            idx += (key[i] * key[i]) % totalsize;
        }
        return idx % totalsize;
    }

    void rehash(){
        int oldsize = totalsize;
        Node**oldtable = table;

        totalsize = 2 * oldsize;
        currsize = 0;
        table = new Node*[totalsize];

        for(int i = 0;i<totalsize;i++){
            table[i] = NULL;
        }

        for(int i = 0;i<oldsize;i++){
            Node *temp = oldtable[i];
            while(temp != NULL){
                insert(temp->key,temp->data);
                temp = temp->next;
            }
            if(oldtable[i] != NULL){
                delete oldtable[i];
            }
        }
        delete[] oldtable;

    }

public :
    Hashtable(int size = 5){
        totalsize = size;
        currsize = 0;

        table = new Node*[totalsize];

        for(int i = 0;i<totalsize;i++){
            table[i] = NULL;
        }
    }

    void insert(string key,int val){
        int idx = HashFunction(key);

        Node *newNode = new Node(key,val);
        newNode->next = table[idx];
        table[idx] = newNode;

        currsize++;

        double lambda = currsize/(double)totalsize;
        if(lambda > 1){
            rehash();
        }
    }

    bool exist(string key){
        int idx = HashFunction(key);
        Node *temp = table[idx];

        while(temp != NULL){
            if(temp->key == key){
                return true;
            }
            temp = temp->next;
        }
        return false;
    }
    int search(string key){
        int idx = HashFunction(key);
        Node *temp = table[idx];

        while(temp != NULL){
            if(temp->key == key){
                return temp->data;
            }
            temp = temp->next;
        }
        return -1;
    }

    void print(){
        for(int i = 0;i < currsize;i++){
            cout<<"Index "<<i<<" : ";
            Node *temp = table[i];
            while(temp != NULL){
                cout<<"("<<temp->key<<","<<temp->data<<")"<<"->";
                temp = temp->next;
            }
            cout<<endl;
        }
    }

    void remove(string key){
        int idx = HashFunction(key);

        Node *temp = table[idx];
        Node *prev = temp;
        while(temp != NULL){
            if(temp->key == key){
                if(prev == temp){
                    table[idx] = temp->next;
                }
                else{
                    prev->next = temp->next;
                }
                break;
            }
            prev = temp;
            temp = temp->next;
        }
    }

};


// ELEMENTS REPITING MORE THAN N/3

void majority(vector<int>num){
    unordered_map<int,int>m;
    for(int i = 0;i<num.size();i++){
        if(m.count(num[i])){
            m[num[i]]++;
        }
        else{
            m[num[i]] = 1;
        }
    }

    for(pair<int,int> i : m){
        if(i.second > num.size()/3){
            cout<<i.first<<endl;
        }
    }
}


//CHECK ANAGRAM

bool anagram(string str1,string str2){
    unordered_map<char,int>m;

    if(str1.length() != str2.length()){
        return false;
    }

    for(int i = 0;i<str1.length();i++){
        if(m.count(str1[i])){
            m[str1[i]]++;
        }
        else{
            m[str1[i]] = 1;
        }
    }

    for(int i = 0 ;i<str2.length();i++){
        if(m.count(str2[i]) == 0){
            return false;
        }
        else{
            m[str2[i]]--;
            if(m[str2[i]] == 0){
                m.erase(str2[i]);
            }
        }
    }

    if(m.size() == 0){
        return true;
    }
    else {
        return false;
    }
}


//NUMBER OF DISTINCT ELEMENT

void distinct(vector<int>arr){
    unordered_set<int> s;

    for(int i = 0;i<arr.size();i++){
        s.insert(arr[i]);
    }
    cout<<s.size()<<endl;
}

// UNION OF TWO ARRAY

void printUnion(vector<int>arr1,vector<int>arr2){
    unordered_set<int>s;
    for(int i = 0;i<arr1.size();i++){
        s.insert(arr1[i]);
    }
    for(int i = 0;i<arr2.size();i++){
        s.insert(arr2[i]);
    }

    for(auto u : s){
        cout<<u<<" ";
    }
    cout<<endl;
}


//INTERSECTION OF TWO ARRAY

void inter(vector<int> arr1,vector<int> arr2){
    unordered_set<int> s;
    for(int i = 0;i<arr1.size();i++){
        s.insert(arr1[i]);
    }
    for(int i = 0;i<arr2.size();i++){
        if(s.find(arr2[i]) != s.end()){
            cout<<arr2[i]<<" ";
            s.erase(arr2[i]);
        }
    }
}


//TRAVEL PLANE

void travel(unordered_map<string,string> tickets){
    unordered_set<string> to;

    for(pair<string,string> ticket : tickets){
        to.insert(ticket.second);
    }
    string start = "";
    for(pair<string,string> ticket : tickets){
        if(to.find(ticket.first) == to.end()){
            start = ticket.first;
        }
    }
    
    cout<<start<<"->";
    while(tickets.count(start)){
        cout<<tickets[start]<<"->";
        start = tickets[start];
    }
    cout<<"END"<<endl;


}


//SUBARRAY SUM = 0

void sum0(vector<int> arr){
    unordered_map<int,int> m;
    int sum = 0;
    int ans = 0;

    for(int j = 0 ;j < arr.size();j++){
        sum += arr[j];
        if(m.count(sum)){
            if(j - m[sum] > ans){
                ans = j - m[sum];
            }
        }
        else{
            m[sum] = j;
        }
    }
    cout<<ans<<endl;
}


//SUBARRAY SUM = K  || pending

void sumk(vector<int>arr,int k){
    unordered_set<int>s;
    int sum = 0;
    int ans = 0;

    for(int j = 0;j< arr.size();j++){
        sum += arr[j];
        if(s.count(sum-k) || s.count(sum)){
            ans++;
            s.insert(sum);
        }
        else{
            if(sum == k){
                ans++;
            }
            s.insert(sum);
        }
    }
    cout<<ans<<endl;
    
}



//ASSIGNMENT QUESTION 

//QUESTION NO.01 || BOTTOM VIEW OF A BINARY TREE

//->MOVE TO BINARY TREE FILES



//QUESTION NO.2 || TWO SUM || 01

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int,int>m;
    for(int i = 0;i<nums.size();i++){
        int comp = target - nums[i];
        if(m.count(comp)){
            
            return {m[comp],i};
        }
        else{
            m[nums[i]] = i;
        }
    }
    return {};
}


//QUESTION NO.3 || SORT BY FREQUENCY || 1636

static bool compare(pair<int,int> &p1,pair<int,int> &p2){
    if(p1.second == p2.second){
        return  p1.first > p2.first;
    }
    return p1.second < p2.second;
}

vector<int> frequencySort(vector<int>& nums) {
    vector<int>ans;
    unordered_map<int,int> m;
    vector<pair<int,int>>vec;

    for(int i = 0;i<nums.size();i++){
        if(m.count(nums[i])){
            m[nums[i]]++;
        }
        else{
            m[nums[i]] = 1;
        }
    }
    for(auto f : m){
        vec.push_back(f);
    }
    

    sort(vec.begin(),vec.end(),compare);

    for(int i = 0;i<vec.size();i++){
        while(vec[i].second > 0){
            ans.push_back(vec[i].first);
            vec[i].second--;
        }
    }

    return ans;
}


//QUESTION NO.4 || BULLS & COWS || 299

string getHint(string secret, string guess) {
    string ans = "";
    unordered_map<char,int>m1;
    unordered_map<char,int>m2;
    int bull = 0;
    int cow = 0;

    for(int i = 0 ;i<secret.size();i++){
        if(secret[i] == guess[i]){
            bull ++;
        }
        else {
            if(m1.count(secret[i])){
                m1[secret[i]]++;
            }
            else {
                m1[secret[i]] = 1;
            }
            if(m2.count(guess[i])){
                m2[guess[i]]++;
            }
            else {
                m2[guess[i]] = 1;
            }
        }
    }

    for(pair<char,int> c : m1){
        if(m2.count(c.first)){
            cow += min(c.second,m2[c.first]);
        }
    }

    ans = to_string(bull) + 'A' + to_string(cow) + 'B';

    return ans;
        
    
}

int main(){
    vector<int> arr = {10,2,5,1,2,18,15,3};

    sumk(arr,3);

    return 0;
}