#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
using namespace std;







//ARRAYS

int largest(){

    int arr[]={4,2,7,9,3};
    int n= sizeof(arr)/sizeof(int);

    int max=arr[0];
    int min=arr[0];

    for(int i=0;i<n;i++){
        int a;
        a=arr[i];
        if(a>max){
            max=a;
        }
         if(a<min){
            min=a;
        }

    }
            cout<<"largest number is:"<<max<<endl;
            cout<<"minimum number is:"<<min;
}


int leansearch(int *arr,int n,int key){


    for(int i=0;i<n;i++){
        if (arr[i]==key){
            return i;
        }
        
    }
    return -1;
}

void print(int*arr,int n){
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";

}

int binser(int *arr,int n,int key){
     int start=0;
     int end=n-1;

     while(start<=end){

        int mid=(start+end)/2;

        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]<key){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
}

void repeat(int *arr,int n,int key){
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            cout<<i<<" ";
        }
    }
}

int main(){
    return 0;

}