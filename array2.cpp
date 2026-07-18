#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
using namespace std;










// ARRAY PART 2....

int subarr(int *arr,int n){
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            

            for(int k=i;k<=j;k++){
                cout<<arr[k];
            }cout<<",";
        }
        cout<<endl;
    }
}

int subarrsum(int *arr,int n){
    int currentsum=0;
    int maxsum=0;
    for(int i=0;i<n;i++){
         cout<<arr[i]<<",";
        for(int j=i;j<n;j++){
            for(int k=i;k<=j;k++){
                currentsum+=arr[k];
                if(maxsum<currentsum){
                    maxsum=currentsum;
                }
            }

        }
    }cout<<maxsum;
}

int subarray(int *arr,int n){
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            for(int k=i;k<=j;k++){
                cout<<arr[k];
            }cout<<",";
        }
        cout<<endl;
    }
}


int max_subarray_sum(int *arr,int n){
    int maxsum=0;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            sum+=arr[j];
            maxsum=max(maxsum,sum);
        }
    }cout<<maxsum;
}

//Kadans Algorthm...

void KadansAlgorithm(int *arr,int n){
    int cursum = 0;
    int maxsum = 0;
    for(int i=0;i<n;i++){
        cursum+=arr[i];
        maxsum=max(maxsum,cursum);
        if(cursum<0){
            cursum=0;
        }
    }cout<<maxsum;
}


//STOCK QUESTION.....

void maxProfit(int *arr,int n){
    int bestBuy[100000];
    bestBuy[0]=INT_MAX;
    for(int i=1;i<=n;i++){
        bestBuy[i]=min(bestBuy[i-1],arr[i-1]);
    }

    int maxProfit=0;
    for(int i=0;i<n;i++){
        int curProfit=arr[i]-bestBuy[i];
        maxProfit=max(maxProfit,curProfit);
    }cout<<maxProfit<<endl;
}



int trap(int *arr,int n){
    int leftmax[20000],rightmax[20000];
    leftmax[0]=arr[0];
    rightmax[n-1]=arr[n-1];

    for(int i=1;i<n;i++){
        leftmax[i]=max(leftmax[i-1],arr[i-1]);
    }
    for(int i=n-2;i>=0;i--){
        rightmax[i]=max(rightmax[i+1],arr[i+1]);
    }
    
    int watertrap=0;
    for(int i=1;i<n;i++){
        int currentwater=min(leftmax[i],rightmax[i])-arr[i];
        
        if(currentwater>0){
            watertrap+=currentwater;
        }
    }
    cout<<watertrap<<endl;

    return watertrap;

}


//ASSINMENT QUESTION ........

void product (int *arr,int n){
    int mini=arr[0];
    int maxx=arr[0];
    int ans=arr[0];

    for(int i=1;i<n;i++){
        if(arr[i]<0){
            int temp=mini;
            mini=maxx;
            maxx=temp;
        }
        maxx=max(maxx*arr[i],arr[i]);
        mini=min(mini*arr[i],arr[i]);
        ans=max(ans,maxx);
    }cout<<ans;
}

int shotated(int *arr,int n,int tar){
    int low=arr[0];
    int high=arr[n-1];

    while(low<=high){
        int mid=low+(high-low)/2;
        if(tar==mid){
            return mid;
        }
        else if(arr[low]<=arr[mid]){
            if(tar>=arr[low] && tar<=arr[mid]){
                high=mid;
            }
            else{
                low=mid+1;
            }
        }
        else{
            if(tar>=arr[mid+1] && tar<=arr[high]){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
    }   
}

int main(){
    int arr[5]={3,-5,6,2,1};
    subarrsum(arr,5);   
    return 0;
}