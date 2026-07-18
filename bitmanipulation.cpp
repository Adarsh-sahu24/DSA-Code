#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void oddOreven(int num){
    if(!(num & 1)){
        cout<<"Even";
    }
    else {
        cout<<"odd";
    }
}
void getbit(int num,int i){
    int bitmask=1<<i;
    if(!(num & bitmask)){
        cout<<0;
        
    }
    else {
        cout<<1;
        
    }return ;
}

int setbit(int num,int i){
    int bitmask=1<<i;
    return (num | bitmask) ;
}

int clearbit(int num,int i){
    int bitmask= ~(1<<i);
    return (num & bitmask) ;
}


bool ispower(int num){
    if(!(num & (num-1))){
        return true;
    }
    else{
        return false;
    }
}

int update(int num,int i,int val){
    num = num & ~(1<<i);
    num = num | (val<<i);

    return num;
}
int clearl(int num,int i){
    int bit= ~0 << i;
    num = num & bit;

    return num;
}

int countset(int num){
    int count=0;
    while(num>0){
        int last=num & 1;
        count += last;
        num = num >> 1;
    }
    return count;
}

int fastxpo(int x,int n){
    int ans=1;
    while(n>0){
        int last = n & 1;
        if(last){
            ans = ans * x;
        }
        x = x * x;
        n = n >> 1;
    }
    return ans;
    
}

int singlenum(int arr[],int n){
    int ans = 0 ;
    for(int i=0;i<n;i++){
        ans = ans ^ arr[i];
    }
    return ans;
}
int xpobeauty(int arr[],int n){
    int a=0 , b=0;
    for(int i=0;i<n;i++){
        a = a & arr[i];
        b = b | arr[i]; 
    }
    return (a^b);
}



int main(){

    int arr[]={1,4};
    cout<<xpobeauty(arr,2);

    return 0;
}