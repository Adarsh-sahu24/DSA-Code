#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;


vector<int> pairsum1(vector<int> arr,int tar){
    int currsunm;
    vector<int> ans;
    for(int i=0;i<arr.size();i++){
        for(int j=i;j<arr.size();j++){
            currsunm=arr[i]+arr[j];
            if(currsunm==tar){
                ans.push_back(i);
                ans.push_back(j);

                return ans;
            }
        }
    }
}
vector<int> pairsum2(vector<int> arr,int tar){
    int sta=0,end=arr.size()-1;
    int currsunm;
    vector<int> ans;
    while (sta<=end){
        currsunm=arr[sta]+arr[end];
        if(currsunm==tar){
            ans.push_back(sta);
            ans.push_back(end);
            return ans;
        }
        else if(currsunm>tar){
            end--;
        }
        else{
            sta++;
        }
    }return ans;
    
}

//ASSIGNMENT.....
//QUESTON NO.1......
vector<int> errors(vector<int> vac){
    vector<int> ans;
    for(int i=0;i<vac.size();i++){
        if(vac[i]==vac[i+1]){
            ans[0]=vac[i];
            ans[1]=vac[i]+1;

            cout<<ans[0]<<" "<<ans[1];
            return ans;
        }
     }
    return ans;
}

//QUESTION NO.2......
int traf1(std :: vector<int>vac,int n){
    int curr=0,maxx=0,mini=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            mini=min(vac[i],vac[j]);
            curr=(j-i)*mini;
            maxx=max(curr,maxx);
        }
    }
    cout<<maxx;
    return maxx;
}
int traf2(std :: vector<int>vac,int n){
    int st=0,en=n-1,curr=0,maxx=0,mini=0,width=0;

    while(st<en){
        mini=min(vac[st],vac[en]);
        width=en-st;
        curr=width*mini;
        maxx=max(maxx,curr);
        if(mini==vac[st]){
            st++;
        }
        else{
            en--;
        }
    }
    cout<<maxx;
    return maxx;

}

// QUESTION NO.3.....
vector<vector<int>> sum(vector<int> num){
    int n=num.size();
    vector<vector<int>> ans;
    sort(num.begin(),num.end());
    for(int i=0;i<n;i++){
        if(i>0 && num[i]==num[i-1])continue;
        
        int j=i+1,k=n-1;
        while (j<k){
            int sum=num[i]+num[j]+num[k];
            if(sum>0){
                k--;
            }
            else if(sum<0){
                j++;
            }
            else{
                ans.push_back({num[i],num[j],num[k]});
                j++,k--;
                while (j<k && num[j]==num[j-1])j++;

            }
        }

        
    }cout<<ans[0][0]<<ans[0][2]<<ans[0][3];
    return ans;
}

//EXTRA QUESTIONS...

//
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        vector<int>ans;
        for(int i=0,j=0;i<order.size();i++){
            if(order[i]==friends[j]){
                ans.push_back()=order[i];
                j++;
            }
        }cout<<ans[0];
        cout<<ans[1];
        cout<<ans[2];
        return 0;
    }


int main(){

    return 0;
}