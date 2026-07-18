#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<algorithm>
#include<cmath>
#include<climits>
#include<unordered_map>
#include<map>
#include<unordered_set>
#include<set>
#include<list>
using namespace std;


//DYNAMIC PROGRAMING



// CONCEPT BUILDING

// MEMOIZATION

int fibDP(int n,vector<int> &f){
    if(n == 0 || n == 1){
        return n;
    }

    if(f[n] != -1){
        return f[n];
    }

    f[n] = fibDP(n-2,f) + fibDP(n-1,f);

    return f[n];
}

//TABULATION

int fibTab(int n){
    vector<int> fib(n+1);
    fib[0] = 0;
    fib[1] = 1;

    for(int i = 2;i<=n;i++){
        fib[i] = fib[i-1] + fib[i-2];
    }

    return fib[n];
}

//COUNT STAIRS || 509

//SIMPLE REC

int countSt(int n){
    if(n == 0 || n == 1){
        return 1;
    }

    return countSt(n - 1) + countSt(n - 2);
}

// MEMO

int countStM(int n,vector<int> &dp){
    if(n == 0 || n == 1){
        return 1;
    }
    if(n == 2){
        return 2;
    }

    if(dp[n] != -1){
        return dp[n];
    }

    dp[n] = countStM(n -1,dp) + countStM(n - 2,dp) +countStM(n - 3,dp);

    return dp[n];
}

// TABULATION 

int countStT(int n){
    vector<int> dp(n+1);
    dp[0] = 1;
    dp[1] = 1;
    
    for(int i = 2;i <= n;i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}



// MIN COST TO CLIMB STAIRS || 746

// MEM0IZATION 

 int mincost(vector<int> &cost,int i,int n,vector<int> &dp){
    if(i >= n){
        return 0;
    }
    if(dp[i] != -1){
        return dp[i];
    }

    int step1 = cost[i] + mincost(cost,i+1,n,dp);
    int step2 = cost[i] + mincost(cost,i+2,n,dp);

    dp[i] = min(step1,step2);
    return dp[i];
}

// TABULATION

int minCostClimbingStairs(vector<int>& cost) {
    int n = cost.size();
    vector<int> dp(n+1);
    dp[0] = 0;
    dp[1] = cost[0];

    for(int i = 2;i<=n;i++){
        dp[i] = cost[i-1] + min(dp[i-1],dp[i-2]);
    }
    return min(dp[n],dp[n-1]);


    // return min(memo(cost,0,n,dp),memo(cost,1,n,dp));
}


// HOUSE ROBBER || 198 

//MEMOIZATION

int maxMoney(vector<int> &nums,int i,int n,vector<int> &money){
    if(i >= n){
        return 0;
    }

    if(money[i] != -1){
        return money[i];
    }
    int stle = nums[i] + maxMoney(nums,i+2,n,money);
    int skip = maxMoney(nums,i+1,n,money);

    money[i] = max(stle,skip);
    return money[i];
}

//TABULATION

int rob(vector<int>& nums) {
    int n = nums.size();
    vector<int> money(n+1);
    money[0] = 0;
    money[1] = nums[0];

    for(int i = 2;i<=n;i++){
        int skip = money[i-1];
        int steal = nums[i-1] + money[i-2];

        money[i] = max(skip, steal);
    }

    return money[n];

    // return memo(nums,0,n,money);
}


//0-1 KNAPSAC

int knapSac(vector<int> val,vector<int> wt,int w,int n,vector<vector<int>>&dp){
    if(w == 0 || n == 0){
        return 0;
    }

    if(dp[n][w] != -1){
        return dp[n][w];
    }

    int itemw = wt[n-1];
    int itemv = val[n-1];

    if(itemw <= w){
        int ans1 = knapSac(val,wt,w - itemw,n-1,dp) + itemv;

        int ans2 = knapSac(val,wt,w,n-1,dp);

        dp[n][w] = max (ans1,ans2);

        return dp[n][w];
    }
    else{
        dp[n][w] = knapSac(val,wt,w,n-1,dp);
        return dp[n][w];
    }
}

int knapSacT(vector<int> val,vector<int> wt,int w,int n){
    vector<vector<int>> dp(n+1,vector<int>(w+1));
    for(int i = 0;i<=n;i++){
        dp[i][0] = 0;
    }
    for(int i = 0;i<=w;i++){
        dp[0][i] = 0;
    }

    for(int i = 1;i<=n;i++){
        for(int j = 1;j<=w;j++){     
            int itemw = wt[i-1];
            int itemv = val[i-1];
            if(itemw <= j){
                int ans1 = itemv + dp[i-1][j-itemw];
                int ans2 = dp[i-1][j];

                dp[i][j] = max(ans1,ans2);
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    for(int i = 0 ;i<=n;i++){
        for(int j = 0;j<=w;j++){
            cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }
    return dp[n][w];
}

int targetSum(vector<int> num,int tar){
    int n = num.size();
    vector<vector<int>> dp(n+1,vector<int>(tar+1,0));

    for(int i = 1;i<=n;i++){
        for(int j = 1; j<=tar;j++){
            if(num[i-1] <= j){
                dp[i][j] = max(num[i-1] + dp[i-1][j - num[i-1]], dp[i-1][j]);
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    return dp[n][tar] == tar;
}

int unbounded(vector<int> val,vector<int> wt,int w,int n){
    vector<vector<int>> dp(n+1,vector<int>(w+1,0));

    for(int i=0;i<=n;i++){
        dp[i][0] = 0;
    }
    for(int i=0;i<=w;i++){
        dp[0][i] = 1;
    }

    for(int i = 1;i<=n;i++){
        for(int j = 1;j<=w;j++){     
            int itemw = wt[i-1];
            int itemv = val[i-1];
            if(itemw <= j){
                int ans1 = itemv + dp[i][j-itemw];
                int ans2 = dp[i-1][j];

                dp[i][j] = max(ans1,ans2);
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    return dp[n][w];
}

// COIN CHANGE II

int change(int amount, vector<int>& coins) {
    int n = coins.size();
    vector<vector<int>> dp(n+1,vector<int> (amount+1,0));

    for(int i = 0;i<=n;i++){
        dp[i][0] = 1;
    }

    for(int i = 1;i<=n;i++){
        for(int j = 1;j<=amount;j++){
            if(coins[i-1] <= j){
                dp[i][j] = dp[i][j-coins[i-1]] + dp[i-1][j];
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }

    return dp[n][amount];
}

// ROD CUTTING 

int rod(vector<int> val,vector<int> len,int tlen){
    int n = len.size();
    vector<vector<int>> dp (n+1,vector<int> (tlen+1,0));

    for(int i =1;i<=n;i++){
        for(int j = 1;j<=tlen;j++){
            int iteml = len[i-1];
            int itemv = val[i-1];
            if(iteml <= j){
                int ans1 = itemv + dp[i][j-iteml];
                int ans2 = dp[i-1][j];
                dp[i][j] = max(ans1,ans2);
            }
            else {
                dp[i][j] = dp[i-1][j];      
            }
        }
    }
    return dp[n][tlen];
}

//LONGEST COMMON SUBSEQUENCE 

int lcsRcs(string str1,string str2,vector<vector<int>> dp){
    if(str1.length() == 0 || str2.length() == 0){
        return 0;
    }

    int n = str1.length();
    int m = str2.length();

    if(dp[n][m] != -1){
        return dp[n][m];
    }

    if(str1[n-1] == str2[m-1]){
        dp[n][m] = 1 + lcsRcs(str1.substr(0,n-1),str2.substr(0,m-1),dp) ;
        return dp[n][m];
    }
    else{
        int ans1 = lcsRcs(str1.substr(0,n-1),str2,dp);
        int ans2 = lcsRcs(str1,str2.substr(0,m-1),dp);
        dp[n][m] = max(ans1,ans2);
        return dp[n][m];
    }
}

int lcsTb(string str1,string str2){
    int n = str1.length();
    int m = str2.length();

    vector<vector<int>> dp (n+1,vector<int> (m+1,0));

    for(int i = 1;i<=n;i++){
        for(int j = 1;j<=m;j++){
            if(str1[i-1] == str2[j-1]){
                dp[i][j] = dp[i-1][j-1] + 1;
            }
            else{
                dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }
    return dp[n][m];

}


// LONGEST COMMON SUBSTRING

int lcsSub(string str1,string str2,int ans){
    if(str1.length() == 0 || str2.length() == 0){
        return ans;
    }

    int n = str1.length();
    int m = str2.length();

    if(str1[n-1] == str2[m-1]){
        return lcsSub(str1.substr(0,n-1),str2.substr(0,m-1),ans+1);
    }
    else{
        return max(lcsSub(str1.substr(0,n-1),str2,0),lcsSub(str1,str2.substr(0,m-1),0));
    }
}

int lcsStrTb(string str1,string str2){
    int n = str1.length();
    int m = str2.length();

    int ans = 0;

    vector<vector<int>> dp (n+1,vector<int> (m+1,0));

    for(int i = 1;i<=n;i++){
        for(int j = 1;j<=m;j++){
            if(str1[i-1] == str2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1] ;
                ans = max(ans,dp[i][j]);
            }
            else{
                dp[i][j] = 0;
            }
        }
    }
    return ans;
    //Here ans is returned instade of dp[n][m] because the meaning of dp[n][m] is changed
    //dp[n][m] means is the strings are contineous till dp[n][m].
}

//LONGEST INCREASING SUBSEQUES

int LIS(vector<int> arr){
    unordered_set<int> s(arr.begin(),arr.end());


    vector<int> copy(s.begin(),s.end());
    sort(copy.begin(),copy.end());

    int n = arr.size();
    int m = copy.size();

    vector<vector<int>> dp(n+1,vector<int> (m+1,0));

    for(int i = 1;i<n+1;i++){
        for(int j = 1;j<m+1;j++){
            if(arr[i-1] == copy[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            }
            else{
                dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }
    return dp[n][m];
}


//EDIT DISTANCE 

int edit(string str1,string str2){
    int n = str1.length();
    int m = str2.length();

    vector<vector<int>> dp(n+1,vector<int> (m+1,0));

    for(int i = 0;i<n+1;i++){
        dp[i][0] = i;
    }

    for(int i = 0;i<m+1;i++){
        dp[0][i] = i;
    }

    for(int i = 1;i<n+1;i++){
        for(int j = 1;j<m+1;j++){
            if(str1[i] == str2[j]){
                dp[i][j] = dp[i-1][j-1];
            }
            else{
                dp[i][j] = max(dp[i-1][j],max(dp[i][j-1],dp[i-1][j-1]));
            }
        }
    }
    return dp[n][m];
}

//WILDCARD MATCHING

bool isMatch(string s, string p) {
    int n = s.length();
    int m = p.length();

    vector<vector<bool>> dp(n+1,vector<bool> (m+1,false));
    dp[0][0] = true;

    for(int i = 1;i<m+1;i++){
        if(p[i-1] == '*'){
            dp[0][i] = dp[0][i-1];
        }
        else{
            dp[0][i] = false;
        }
    }

    for(int i = 1;i<n+1;i++){
        for(int j = 1;j<m+1;j++){
            if(p[j-1] == '?' || s[i-1] == p[j-1]){
                dp[i][j] = dp[i-1][j-1];
            }
            else if(p[j-1] == '*'){
                dp[i][j] = dp[i-1][j] || dp[i][j-1];
            }
            else{
                dp[i][j] = false;
            }
        }
    }
    return dp[n][m];
}

//CATALAN'S NUMBER

//NTH CATALAN RECURSION

int catRec(int n){
    if( n == 0 || n == 1){
        return 1;
    }

    int ans = 0;

    for(int i = 0;i<n;i++){
        ans += catRec(i) * catRec(n-i-1);
    }

    return ans;

}

//NTH CATALAN MEMO

int catMemo(vector<int> dp,int n){
    if( n == 0 || n == 1){
        return 1 ;
    }

    int ans = 0;

    if(dp[n] != -1){
        return dp[n];
    }

    for(int i = 0;i<n;i++){
        ans += catMemo(dp,i) * catMemo(dp,n-i-1);
    }

    return dp[n] = ans;

}

//TABULATION 

int catTb(int n){
    vector<int> dp(n+1,0);
    dp[0] = dp[1] = 1;

    for(int i = 2;i<=n;i++){
        for(int j = 0;j<i;j++){
            dp[i] += dp[j] * dp[i-j-1];
        }
    }
    return dp[n];
}

//UNIQUE BST'S

int numTrees(int n) {
    vector<int> dp(n+1,0);
    dp[0] = dp[1] = 1;

    for(int i = 2;i<=n;i++){
        for(int j = 0;j<i;j++){
            dp[i] += dp[j] * dp[i-j-1];
        }
    }
    return dp[n];
}

//MOUNTAINS RANGES

int mount(int n){
    vector<int> dp(n+1,0);
    dp[0] = dp[1] = 1;

    for(int i = 2;i<=n;i++){
        for(int j = 0;j<i;j++){
            dp[i] += dp[j] * dp[i-1-j];
        }
    }
    return dp[n];
}

//MATRIX CHAIN MULTIPLICATION

//RECURSION

int mcm(vector<int> arr,int i,int j){
    if(i == j){
        return 0;
    }

    int ans = INT_MAX;

    for(int k = i;k<j;k++){
        int cost1 = mcm(arr,i,k);
        int cost2 = mcm(arr,k+1,j);

        int currcost = cost1 + cost2 + (arr[i-1] * arr[k] * arr[j]);

        ans = min(ans,currcost);
    }

    return ans;
}

//MEMO

int mcMemo(vector<int> arr,int i,int j,vector<vector<int>> dp){
    if(i == j){
        return 0;
    }

    if(dp[i][j] != 0){
        return dp[i][j];
    }

    int ans = INT_MAX;

    for(int k = i;k<j;k++){
        int cost1 = mcMemo(arr,i,k,dp);
        int cost2 = mcMemo(arr,k+1,j,dp);

        int currcost = cost1 + cost2 + (arr[i-1] * arr[k] * arr[j]);

        ans = min(ans,currcost);
    }

    return dp[i][j] = ans;;
}

//TABULATION

int mcmTb(vector<int> arr,int n ){
    vector<vector<int>> dp(n,vector<int> (n,0));

    for(int i = 0;i<n;i++){
        dp[i][i] = 0;
    }

    for(int len = 2;len<n;len++){
        for(int i =  1;i<=n-len;i++){
            int j = i+len-1;

            dp[i][j] = INT_MAX;

            for(int k = i;k<j;k++){
                int cost1 = dp[i][k];
                int cost2 = dp[k+1][j];

                int curcost  = cost1 + cost2 + (arr[i-1]*arr[k]*arr[j]);
                dp[i][j] = min(dp[i][j] , curcost);
            }
        }
    }
    return dp[1][n-1];
}


//MINIMUM PARTIONING

int minPart(vector<int> num){
    int n = num.size();
    int totSum = 0;
    for(int i = 0;i<n;i++){
        totSum += num[i];
    }

    int w = totSum/2;

    vector<vector<int>> dp(n+1,vector<int> (w+1,0));

    for(int i = 1;i<=n;i++){
        for(int j = 1 ;j<=w;j++){
            if(num[i-1] <= j){
                dp[i][j] = max(num[i-1] + dp[i-1][j-num[i-1]],dp[i-1][j]);
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    int group1 = dp[n][w];
    int group2 = totSum - group1;

    return abs(group1-group2);
}


int main(){
    vector<int> arr = {1,6,11,5};
    int n = arr.size();

    cout<<minPart(arr);


    return 0;
}