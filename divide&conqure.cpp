#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;


//MEARGE SORT ALGORITHM ....

void mearg(int arr[],int si,int mid,int ei){
   vector<int> temp;
   int i = si;
   int j = mid+1;
   while(i<=mid && j<=ei){
      if(arr[i]<=arr[j]){
         temp.push_back(arr[j++]);
      }
      else{
         temp.push_back(arr[i++]);
      }
   }
   while(i<=mid){
      temp.push_back(arr[i++]);
   }
   while(j<=ei){
      temp.push_back(arr[j++]);
   }
   for(int idx=si,x=0;idx<=ei;idx++){
      arr[idx]=temp[x++];
   }

}
void meargsort(int arr[],int si,int ei){
   if(si >= ei){
      return ;
   }
   int mid = si +(ei - si)/2;

   meargsort(arr,si,mid);
   meargsort(arr,mid+1,ei);
   mearg(arr,si,mid,ei);
}


//QUICK SORT ALGORITHM .....

int partition(int arr[],int si,int ei){
   int i = si -1;
   for(int j = si;j<ei;j++){
      if(arr[j]>arr[ei]){
         i++;
         swap(arr[i],arr[j]);
      }
   }
   i++;
   swap(arr[i],arr[ei]);
   return i;
}

void quicksort(int arr[],int si,int ei){
   if(si >= ei){
      return ;
   }

   int pvtidx = partition(arr,si,ei);

   quicksort(arr,si,pvtidx-1);
   quicksort(arr,pvtidx+1,ei);
}

//SEARCH IN A SORTED ROTATED ARRAY ....

void rotated(int arr[],int si,int ei,int tar){
   int mid = si + (ei - si)/2;
   if(arr[mid] == tar){
      cout<<mid;
      return ;
   }
   if(arr[si] < arr[mid-1]){
      if(tar >= arr[si] && tar <= arr[mid-1]){
         rotated(arr,si,mid-1,tar);
      }
      else {
         rotated(arr,mid+1,ei,tar);
      }
   }
   else {
      if(tar >= arr[mid+1] && tar<=arr[ei]){
         rotated(arr,mid+1,ei,tar);
      }
      else {
         rotated(arr,si,mid-1,tar);
      }
   }

}


//ASSIGNMENT QUESTION ...

//MEARGE SORT ON A STRING ARRAY...

void meargs(string arr[],int si,int mid,int ei){
   vector<string>temp;

   int i = si,j = mid+1;
   while(i<=mid && j<=ei){
      if(arr[i]<arr[j]){
         temp.push_back(arr[i++]);
      }
      else{
         temp.push_back(arr[j++]);
      }
   }
   while(i<=mid){
      temp.push_back(arr[i++]);
   }
   while(j<=ei){
      temp.push_back(arr[j++]);
   }
   for(int idx = si,x = 0;idx<=ei;idx++){
      arr[idx] = temp[x++];
   }
}

void meargesorts(string arr[],int si,int ei){
   if(si>=ei){
      return ;
   }
   int mid = si + (ei - si)/2;
   
   meargesorts(arr,si,mid);

   meargesorts(arr,mid+1,ei);

   meargs(arr,si,mid,ei);

}
//QUESTION NO.2
//MAJORITY ELEMENT ....

void majorityelement(int arr[],int si,int freq[],int n){
   if(si==n){
      return ;
   }
   freq[arr[si]]++;

   majorityelement(arr,si+1,freq,n);
   
}
//
int jugment(int freq[],int n){
   int ans = INT_MIN;
   for(int i=0;i<n;i++){
      ans = max(ans,freq[i]);
   }
   return ans;
}

//QUESTION NO.3
int sortcount(int arr[],int n){
   if(n == 1){
      return 0;
   }
   
   int count = sortcount(arr,n-1);
   for(int i = 0;i<n;i++){
      if(arr[i]>arr[n-1]){
         swap(arr[i],arr[n-1]);
         count++;
      }
   }
   return count;
}


//PENDING

void print(string arr[],int n){
   for(int i = 0;i<n;i++){
      cout<<arr[i]<<' ';
   }
   return ;
}




int main(){
   int arr[3]={1,3,2};

   sortcount(arr,3);
  
   return 0;

}