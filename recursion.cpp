#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;


// int factorial(int n){
//    if(n == 0){
//       return 1;
//    }
//    return n * factorial(n-1);
// } 

// int print(int n){
//    if(n == 1){
//       return;
//    }
//    cout<< n <<endl;
//    print(n-1);
// }

//  SUM OF N NATURAL NUMBERS;

int sum(int n){
   if(n==1){
      return 1;
   }
   return n+sum(n-1);
}

//FIBONACH SEQUENCE 

int fibo(int n){
   if (n == 0){
      return 0;
   }
   if(n == 1){
      return 1;
   }
   return fibo(n - 1) + fibo(n - 2);
}

//SORTED ARRAY..

bool issorted(int arr[] ,int n,int i){
   if(i == n-1){
      return true;
   }
   if(arr[i]>arr[i+1]){
      return false;
   }
   return issorted(arr ,n,i+1);
}

//FIRST INDEX
int firstind(vector<int>arr,int tar,int i){
   if(arr[i] == tar){
      return i;
   }
   if(i == arr.size()){
      return -1;
   }
   return firstind(arr,tar,i+1);
}

//LAST INDEX
int lastind(vector<int>arr,int tar,int i){
   if(i==arr.size()){
      return -1;
   }
   int indfound = lastind(arr,tar,i+1);
   if(indfound == -1 && arr[i]==tar){
      return i;
   }
   return indfound ;
}

//PRINT X TO THE POWER N
int power1(int x,int n){
   if(n==0){
      return 1;
   }
   return x * power1(x,n-1);
}

//OPTIMISE SOLUTION
int power2(int x,int n){
   if(n == 0){
      return 1;
   }
   int ans = power2( x*x,n/2);
   if(n%2 != 0){
      return x * ans;
   }
   return ans;
}

//REMOVE DUBLICATES
void remove1(string str,int i,string ans,int arr[26]){
   int n = str.length();
   int ind = str[i]-'a';

   if(i == n){
      cout<<ans;
      return;
   }
   if(arr[ind]){
      remove1(str ,i+1,ans,arr);
   }
   else{
      arr[ind]=true;
      remove1(str,i+1,ans+str[i],arr);
   }
}

//REMOVE DUBLICATES WITHOUT I...
void remove2(string str,string ans,int arr[26]){

   int n = str.length();
   int ind = str[n-1]-'a';
   char ch = str[n-1];
   str = str.substr(0,n-1);

   if(n == 0){
      cout<<ans;
      return;
   }
   if(arr[ind]){
      remove2(str,ans,arr);
   }
   else{
      arr[ind]=true;
      remove2(str,ch+ans,arr);
   }
}

// FRINDS PAIRING 
int friendspairing(int n){
   if(n == 1){
      return 1;
   }
   if(n == 2){
      return 2;
   }

   return friendspairing(n-1) + (n-1) * friendspairing(n-2);
}

//BINARY STRING 
void binarystring(int n,int lastplace,string ans){
   if(n == 0){
      cout<<ans<<endl;
      return;
   }
   if(lastplace == 0){
      binarystring(n-1,0,ans + '0');
      binarystring(n-1,1,ans + '1');
   }
   else{
      binarystring(n-1,0,ans + '0');
   }
}

//ASSIGNMENT QUESTION...

//QUESTIION NO.1...

int binary(int arr[],int n,int key,int l,int h){
   //sort()
   int mid = l + (h-l)/2;
   if(l>h){
      cout<<"key not found"<<endl;
      return -1;
   }

   if(key == arr[mid]){
      return mid;
   }
   else if(mid>key){
      binary(arr,n,key,l,h=mid+1);

   }
   else if(mid<key){
      binary(arr,n,key,l=mid+1,h);

   }
   
}

//QUSTION NO.2...

void search(int arr[],int n,int key,int i){
   if(i == n){
      return;
   }
   if(arr[i]== key){
      cout<<i<<endl;
   }
   search(arr,n,key,i+1);
}

//QUESTION NO.3...

int countEQsubstring(string str,int n){
   if(n <= 1){
      return 1;
   }
   
   int count = countEQsubstring(str,n-1);
   for(int i = 0;i<n;i++){
      if(str[i]==str[n-1]){
         count++;
      }
   }
   return count;
}



//QUESTION NO.4..

 void tower(int n,string str,string helper,string dest){
   if(n == 1){
      cout<<"Trsnsfer "<<n<<" disk from tower "<<str<<" to tower "<<dest<<endl;
      return;
   }
   tower(n-1,str,dest,helper);
   cout<<"Trsnsfer "<<n<<" disk from tower "<<str<<" to tower "<<dest<<endl;

   tower(n-1,helper,str,dest);
 }


 //QUESTION NO.5...

long long countGoodNumbers(long long n,long long ans) {
   if(n == 0){
      return ans;
   }
   if(n % 2 == 0){
      countGoodNumbers(n-1,ans*4);
   }
   else{
      countGoodNumbers(n-1,ans*5);
   }
}


int main(){
   
   cout<<power2(2,2)<<endl;
  

   return 0;
}