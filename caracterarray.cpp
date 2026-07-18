#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
using namespace std;




// CHARACTER ARRAY......

void upper(char word[],int n){
    for (int i=0;i<n;i++){
        char ch=word[i];
        if (ch>='A' && ch<='Z'){
            continue;
        }                  
        else {
            word[i]=(ch-'a')+'A';
        }
    }
}


//REVERSE.....
void reverse(char word[],int n){
    int s=0,e=n-1;
    while(s<=e){
        swap(word[s],word[e]);
        s++;
        e--;
    }
}

//PALINDROM...
bool ispalindrom(char word[],int n){
    int s=0,e=n-1;
    while(s<=e){

        if(word[s++]!=word[e--]){
            cout<<"not a palindrom";
            return false;
        }

    }cout<<"it is a palindrom";
    return true;
}

//ANRGRAMS.....
bool anegram(string str1,string str2){
    int arr[26]={0};
    for(int i=0;i<str1.length();i++){
        int idx=str1[i]-'a';
        arr[idx]++;
    }
    for(int i=0;i<str1.length();i++){
        int idx=str2[i]-'a';
        if(arr[idx]==0){
            cout<<"not an anegram";
            return false;
        }
        arr[idx]--;
    }cout<<"it is a valid anegram";
    return true;
}

// ASSIGNMENT....
char vowel(){
    string str;
    cin>>str;
    int count=0;
    for(int i=0;i<str.length();i++){
        if(str[i]=='a'|| str[i]=='e'|| str[i]=='i'|| str[i]=='o'|| str[i]=='u'){
            count++;
        }
    }cout<<count;
    return 0;
}

bool bre(string str,int n){
    int j=n-1;
    for(int i=0;i<n/2;i++){
        if (str[i]=='('){
            if(str[j]!=')'){                  
            cout<<"false";
            return false;

            }
        }
        if (str[i]=='['){
            if(str[j]!=']'){                  
            cout<<"false";
            return false;

            }
        }
        if (str[i]=='{'){
            if(str[j]!='}'){                  
            cout<<"false";
            return false;

            }
        }
        j--;
    }
    cout<<"true";
    return true;
}

bool bre2(string str,int n){
    int st=0,en=n-1;
    while(st<=en){
        if(str[st]=='(' && str[en]!=')'){
            cout<<false;
            return false;
        }
        else if(str[st]=='[' && str[en]!=']'){
            cout<<false;
            return false;
        }
        else if(str[st]=='{' && str[en]!='}'){
            cout<<false;
            return false;
        }
        st++,en--;
    }cout<<true;
    return false ;
}


//QUESTION NO.2 ......

void printer(string str2,int m){
    for(int i=0;i<m;i++){
        cout<<str2[i]<<" ";
    }
}


string check(string str1,int n,string str2,int m){

    int arr1[]={0};
    for(int i=0;i<n;i++){
        int idx=str1[i]-'a';
        arr1[idx]++;
    }
    for(int i=0;i<m;i++){
        int idx=str2[i]-'a';
        if(arr1[idx]==0){
            return 0;
        }
        else if(str1[i]!=str2[i]){
            int x = 0;
            while(x<m){
                if(str2[x]==str1[i]){
                    swap(str2[i],str2[x]);
                }
            }
            
        }
    }printer(str2,4);
}


int main(){

string str1="bank";
string str2="nkba";

check(str1,4,str2,4);

 return 0;
}
  
