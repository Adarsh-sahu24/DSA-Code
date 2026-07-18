#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
#include <list>
#include <iterator>
#include <stack>
using namespace std;


//ASSIGNMENT QUESTION NO.1  || PALINDROM QUESTION 

// class Node {
//     int data;
//     Node *next;

// public :
//     Node(int val){
//         data = val;
//         next = NULL;
//     }
// };


// bool palindrom(Node *head){
//         stack<int>s;
//     Node *temp = head ;
//     while(temp != NULL){
//         s.push(temp->data);
//         temp = temp->next;
//     }
//     temp = head;
//     while(temp != NULL){
//         if(temp->data != s.top()){
//             return false;
//         }
//         s.pop();
//         temp = temp->next;

//     }
//     return true;
// }


//ASSIGNMENT QUESTION NO.02 || PATH SMPLIFICATION

string filepath(string path){
    vector<string> str;

    for(int i = 0;i<path.length();i++){
        if(path[i] == '.'){
            string dot = "";
            // i++;
            while(i<path.length() && path[i] != '/'){
                dot += path[i++];

            }
            if(dot == ".." && str.size() > 0){
                str.pop_back();
            }
            else if(dot.length() > 1 && dot != ".."){
                str.push_back(dot);
            }
        }
        else if(path[i] != '/'){
            string alpha = "";
            while(i<path.length() && path[i] != '/'){
                alpha += path[i++];
            }
            str.push_back(alpha);
        }
    }
    if(str.size() == 0){
        return "/";
    }
    
    string ans = "";
    for(int i = 0 ;i<str.size();i++){
        ans += '/' + str[i];
    }
    return ans;
}





//ASSIGNMENT QUESTION NO.2 || DECODING STRING


//UNNESTED STRING DECODING

string decode(string str){
    // Simple non-nested decoder for patterns like "3[u]2[v]1[w]"
    string out;
    int n = (int)str.size();
    for (int i = 0; i < n; ) {
        // parse count (may be multi-digit)
        if (i < n && isdigit((unsigned char)str[i])) {
            int num = 0;
            while (i < n && isdigit((unsigned char)str[i])) {
                num = num * 10 + (str[i] - '0');
                ++i;
            }
            // expect '['
            if (i < n && str[i] == '[') {
                ++i; // skip '['
                string inner;
                while (i < n && str[i] != ']') {
                    inner += str[i++];
                }
                if (i < n && str[i] == ']') ++i; // skip ']'
                for (int k = 0; k < num; ++k) out += inner;
            }
            else {
                // malformed, just append the number as chars
                out += to_string(num);
            }
        }
        else {
            // regular character, copy
            out += str[i++];
        }
    }
    return out;
}


//NESTED STRING DECODING

string decodeString(string s) {
    stack<int> num;
    stack<string> str;
    string ans;
    int n = 0;

    for(char ch : s){
        if(isdigit(ch)){
            n = n * 10 + (ch - '0');
        }
        else if(ch == '['){
            num.push(n);
            n = 0;
            str.push(ans);
            ans = "";
        }    
        else if(ch ==']'){
            int k = num.top();
            num.pop();
            string temp = ans;
            ans = str.top();
            str.pop();
            while(k>0){
                ans += temp;
                k--;
            }
        }
        else{
            ans += ch;
        }
    }
    return ans;
}
    
//ASSIGNMENT QUESTION NO.4 || RAIN WATER TRAPING

int trap(vector<int>& height){
    int left = 0;
    int right = height.size()-1;
    int rmax = height[right];
    int lmax = height[left];
    int water = 0;

    while(left<right){
        if(lmax < rmax){
            left ++;
            lmax = max(lmax,height[left]);
            water += lmax;
        }
        else{
            right ++;
            rmax = max(rmax,height[right]);
            water += rmax;
        }
    }
    return water;


}

int main() {


    // list<int> ll;
    // ll.push_front(1);
    // ll.push_front(2);
    // ll.push_front(1);
    // list<int>::iterator it;
    // it = ll.begin();
    // for(it = ll.begin(); it != ll.end(); it++){
    //     cout<<*it<<" ";
    // }
    // cout<<palindrom()<<endl;
    string str = "3[u]2[v]1[w]";
    string decoded = decode(str);
    cout << decoded << endl;


    return 0;
}