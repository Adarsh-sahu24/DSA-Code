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

    unordered_map<char,Node*> childrens;
    bool endOfWord;
    int freq;

    Node(){
        endOfWord = false;
    }

};

class Trie {
    Node *root;
public :

    Trie(){
        root = new Node();
    }

    void insert(string key){
        Node *temp = root;
        temp->freq = -1;

        for(int i = 0;i<key.size();i++){
            if(temp->childrens.count(key[i]) == 0){
                temp->childrens[key[i]] = new Node();
                temp->childrens[key[i]]->freq = 1;
            }
            else{
                temp->childrens[key[i]]->freq ++;
            }
            temp = temp->childrens[key[i]];
        }
        temp->endOfWord = true;

    }

    bool search(string str){
        Node *temp = root;

        for(int i = 0;i<str.length();i++){
            if(temp->childrens.count(str[i])){
                temp = temp->childrens[str[i]];
            }
            else {
                return false;
            }
        } 
        return temp->endOfWord;  
    }


//PRIFIX PROBLEM

    string getprifix(string key){
        string prifix = "";
        Node *temp = root;

        for(int i = 0 ;i<key.length();i++){
            prifix += key[i];
            if(temp->childrens[key[i]]->freq == 1){
                break;
            }
            temp = temp->childrens[key[i]];
        }

        return prifix;
    }

//STARTS WITH PROBLEM

    bool startWith(string prif){
        Node *temp = root;

        for(int i = 0;i<prif.length();i++){
            if(temp->childrens.count(prif[i])){
                temp = temp->childrens[prif[i]];
            }
            else{
                return false;
            }
        }
        return true;
    }



//COUNT UNIQUE SUBSTRING     

    int countNodeH(Node *root){
        int ans = 0;
        for(pair<char,Node*> child : root->childrens){
            ans += countNodeH(child.second);
        }
        return ans+1;
    }

    int countNode(){
        return countNodeH(root);
    }


//LONGEST WORD WITH ALL PRIFIXX


    void longestWordHelp(Node *root,string &ans,string temp){
        for(pair<char,Node*> child : root->childrens){
            if(child.second->endOfWord){
                temp += child.first;

                if((temp.size() == ans.size() && temp < ans ) || temp.size() > ans.size()){
                    ans = temp;
                } 
                longestWordHelp(child.second,ans,temp);
                temp = temp.substr(0,temp.size()-1);
            }
        }
    }

    string longestWorld(){
        string ans = "";
        longestWordHelp(root,ans,"");
        return ans;
    }
};


//WORD BEAK PROBLEM

bool helper(Trie trie,string word){
    if(word.size() == 0){
            return true;
    }

    for(int i = 0;i<word.length();i++){
        string first = word.substr(0,i+1);
        string second = word.substr(i+1);
        if(trie.search(first) && helper(trie,second)){
            return true;
        }
    }
    return false;
}

bool wordBreak(vector<string> dict,string word){
    Trie trie;

    for(int i = 0 ;i<dict.size();i++){
        trie.insert(dict[i]);
    }

    return helper(trie,word);
}


//PRIFIX

void prifixproblem(vector<string> dict){
    Trie trie;

    for(int i = 0;i<dict.size();i++){
        trie.insert(dict[i]);
    }
    for(int i = 0;i<dict.size();i++){
        cout<<trie.getprifix(dict[i])<<endl;
    }
}


//UNIQE SUBSTRING

int UniSubstring(string str){
    Trie trie;
    for(int i = 0;i<str.length();i++){
        string suffix = str.substr(i);
        trie.insert(suffix);
    }

    return trie.countNode();
}

//LONGEST WORLD WITH ALL PRIFIX

string longestString(vector<string> dict){
    Trie trie; 

    for(int i = 0;i<dict.size();i++){
        trie.insert(dict[i]);
    }

    return trie.longestWorld();
}

//ASSIGNMENT QUESION 

//QUESTION NO.01 || GROUP ANAGRAM || 49  

string anagramHelp(string key){
    int arr[26] = {0};
    string neword = "";

    for(int i = 0 ;i<key.length();i++){
        arr[key[i] - 'a']++;
    }
    for(int i = 0;i<26;i++){
        int freq = arr[i];

        if(freq > 0){
            neword += string(freq,i + 'a');
        }
    }
    return neword;
}
vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string,vector<string>>m;
    vector<vector<string>> ans;
        
    for(int i = 0 ;i<strs.size();i++){
        string word = strs[i];

        string neword = anagramHelp(strs[i]);

        m[neword].push_back(word);
    }
    for(auto it : m){
        ans.push_back(it.second);
    }
    return ans;
}

//QUESTION NO.02 || LONGEST WORD || 720

class TrieNode {
public :
    TrieNode *childrens[26];
    bool endOfWord;


    TrieNode(){
        endOfWord = false;

        for(int i = 0;i<26 ;i++){
            childrens[i] = NULL;
        }
        
    }
};

class TrieQ {
    TrieNode *root;
public :
    TrieQ(){
        root = new TrieNode();
    }

    void insert(string key){
        TrieNode *temp = root;

        for(int i = 0;i<key.length();i++){
            int idx = key[i] - 'a';
            if(temp->childrens[idx] == NULL){
                temp->childrens[idx] = new TrieNode();
            }
            temp = temp->childrens[idx];
        }
        temp->endOfWord = true;
    }

    void longestWhelp(TrieNode *root,string &ans,string temp){
        for(int i = 0;i<26;i++){
            if(root->childrens[i] != NULL && root->childrens[i]->endOfWord == true){
                temp += 'a' + i;
                if((temp.length() == ans.length() && temp < ans) || temp.length() > ans.length()){
                    ans = temp;
                }
                longestWhelp(root->childrens[i],ans,temp);
                temp = temp.substr(0,temp.size()-1);
            }
        }
        return ;
    }

    string longestW(){
        string ans = "";
        longestWhelp(root,ans,"");
        return ans;
    }
};

class Solution {
public:
    string longestWord(vector<string>& words) {
        TrieQ trie;
        for(int i = 0;i<words.size();i++){
            trie.insert(words[i]);
        }

        return trie.longestW();

    }
};

int main(){
    vector<string> dict = {"banana","a","ap","app","appl","apple","apply"};

    cout<<longestString(dict);
    

    return 0;
}