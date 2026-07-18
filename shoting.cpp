#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
using namespace std;













//SHOTTING....

void printer(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

void bubbleshot(int arr[],int n){
    for(int i=0;i<n-1;i++){
        bool isswap=false;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                isswap=true;
            }
        }if(isswap=false){
            return;
        }
    }printer(arr,n);
}


void printer(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

 void seletonsort(int arr[],int n){
    for(int i=0;i<n;i++){
        int mini=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[mini]){
                mini=j;
            }
        }
    }
 }


void printer(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

void inserstionsort(int arr[],int n){
    for(int i=1;i<n;i++){
        int curr=arr[i];
        int prev=i-1;
        while(prev>=0 && arr[prev]>curr){
            swap(arr[prev],arr[prev+1]);
            prev--;
            
        }
    }printer(arr,n);
}    
void countingsort(int arr[],int n){
    int freq[10000];
    int mini=INT_MAX;
    int maxx=INT_MIN;

    for(int i=0;i<n;i++){
        freq[arr[i]]++;
        mini=min(mini,arr[i]);
        maxx=max(maxx,arr[i]);
    }
    for(int i=mini,j=0;i<=maxx;i++){
        while(freq[i]>0){
            arr[j++]=i;
            freq[i]--;
        }
    }printer(arr,n);
}


int product(int arr[],int n){
    int mini=arr[0],maxx=arr[0],ans=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<0){
            swap(mini,maxx);
        }
        mini=min(mini*arr[i],arr[i]);
        maxx=max(maxx*arr[i],arr[i]);
        ans=max(ans,maxx);
    }cout<<ans;
}

int main(){
    return 0;
}