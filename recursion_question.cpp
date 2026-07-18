#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

//REVERSE STRING ....

 void reverse(string str ,int n){
   if(n == 0){
      return;
   }
   cout<<str[n-1];
   reverse(str,n-1);
}

//FIRST INDEX AND LAST INDEX....

void index(int i,int j,int n,string str,char tar){
   if(n == str.length()){
      cout<<i<<" "<<j;
      return ;
   }

   if(str[n] == tar){
      if(i == -1){
         i = n;
      }
      else{
         j=n;
      }
   }
   index(i,j,n+1,str,tar);
}


//CHECK SORTED ARRAY

bool sorted(int arr[],int n,int i,bool dec){
   if(i == n){
      return dec;
   }
   if(arr[i] < arr[i-1]){
      return false;
   }
   else{
      dec = true;
      i++;
      sorted(arr,n,i,dec);
   }
   
}

//MOVE X TO LAST ..

void Xlast(string str,string ans,int i,int count){
   if(i == str.length()){
      for(int i = 0;i<count;i++){
         ans += 'x';
      }
      cout<<ans;
      return ;
   }
   if(str[i] != 'x'){
      Xlast(str,ans+str[i],i+1,count);
   }
   else {
      Xlast(str,ans,i+1,count+1);
   }
   i=ans.length()-1;
}

//REMOVE DUBLICATES .....
int arr[26]={0};
void dublicates(string str,int i,string ans){
   if(i == str.length()){
      cout<<ans;
      return;
   }

   int cur = str[i] - 'a';
   if(arr[cur] == 0){
      ans += str[i];
      arr[cur]++;
      dublicates(str,i+1,ans);
   }
   else{

      dublicates(str,i+1,ans);
      
   }

}

//SUBSEQUENCE OF STRING ....
void subsequence(string str,int i,string ans){
   if(i == str.length()){
      cout<<ans<<endl;
      return ;
   }
   subsequence(str,i+1,ans+str[i]);
   subsequence(str,i+1,ans);

}


int main(){
   
  string str = "abc";
  string ans = "";
  subsequence(str,0,ans);

   

   return 0;
}