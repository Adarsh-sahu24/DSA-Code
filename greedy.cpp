#include <iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include <cmath>
#include <climits>
using namespace std;

// MAXIMUM ACTIVITY QUESTION

int maxactivity(vector<int> &start,vector<int> &end){
    int count = 1;
    int currend = end[0];
    for(int i = 1;i<end.size();i++){
        if(start[i] >= currend){
            currend = end[i];
            count++;
        }
    }
    return count;
}

// FRACTIONAL NAPSACK QUESTION 

bool compare(pair<double,int> p1,pair<double,int> p2){
    return p1.first > p2.first;
}

int napsack(vector<int>val,vector<int>wt,int cap){
    int n = val.size();
    vector<pair<double,int>> ratio(n,make_pair(0.0,0));

    for(int i = 0;i<val.size();i++){
        double r = (val[i]/wt[i]);
        ratio[i] = make_pair(r,i);
    }

    sort(ratio.begin(),ratio.end(),compare);

    int ans = 0;
    for(int i = 0 ;i<n;i++){
        int ind = ratio[i].second;
        if(wt[ind] <= cap){
            cap  = cap - wt[ind];
            ans += val[ind];
        }

        else{
            ans += ratio[i].first * cap;
            cap = 0;
            break;
        }
    }
    return ans;

}


// MINIMUM ABSOLUTE DIFFERENCE 

int minabs(vector<int>v1,vector<int>v2){
    sort(v1.begin(),v1.end());
    sort(v2.begin(),v2.end());

    int ans = 0;
    for(int i = 0 ;i<v1.size();i++){
        ans += abs(v1[i] - v2[i]);
    }

    return ans;
}

//LONGEST CHAIN PROBLEM

bool compare2(pair<int,int>p1,pair<int,int>p2){
    return p1.second < p2.second;
}

int longestchain(vector<pair<int,int>> pair){
    sort(pair.begin(),pair.end(),compare2);
    int ans = 1;
    int currend = pair[0].second;
    for(int i = 1;i<pair.size();i++){
        if(currend < pair[i].first){
            ans ++;
            currend = pair[i].second;
        }
    }
    return ans;
}


//INDIAN COINS

int mincoins(vector<int> coins,int val){
    int n = coins.size();
    int ans = 0;
    for(int i = n-1;i >= 0 && val > 0; i--){
        if(val >= coins[i]){
            ans += val/coins[i];
            val = val%coins[i];
        }
    } 
    return ans;

}


// JOB SEQUENSING PROBLEM

bool compare3(pair<int,int>p1,pair<int,int>p2){
    return p1.second > p2.second;
}

int maxproft(vector<pair<int,int>> jobs){
    int n = jobs.size();

    sort(jobs.begin(),jobs.end(),compare3);

    int ans = jobs[0].second;
    int safeD = 2;

    for(int i = 1;i<n;i++){
        if(jobs[i].first >= safeD){
            ans += jobs[i].second;
            safeD ++;
        }
    }
    return ans;
}


//JOB SEQUENCE WITH INDEX

class Job {
public :
    int idx;
    int deadline;
    int profit;
    Job(int idx,int deadline,int profit){
        this->idx = idx;
        this->deadline = deadline;
        this->profit = profit;
    }
};

int maxprofit2(vector<pair<int,int>> pairs){
    int n = pairs.size();
    
    vector<Job> jobs;

    for(int i = 0;i<n;i++){
        jobs.emplace_back(i,pairs[i].first,pairs[i].second);
    }

    sort(jobs.begin(),jobs.end(),[](Job &a , Job &b){
        return a.profit > b.profit;
    });

    cout<<"selecting job "<<jobs[0].idx<<endl;
    int ans = jobs[0].profit;
    int currend = 2;

    for(int i = 1;i<n;i++){
        if(jobs[i].deadline >= 2){
            cout<<"selecting job "<<jobs[i].idx<<endl;
            ans += jobs[i].profit;
            currend++;
        }
    }
    return ans;
}


//ASSIGNMENT QUESTION 

//QUESTION NO.01 || BALANCE STRING  

int balastr(string str){
    int ans = 0;
    int bal = 0;

    for(int i = 0 ;i<str.length();i++){
        if(str[i] == 'L'){
            bal ++;
        }
        else {
            bal --;
        }

        if(bal == 0){
            ans ++;
        }
    }
    return ans;
}


//QUESTION NO.02 || LARGEST odd SUBSTRING

string largestOddNumber(string num) {
    for(int i = num.length()-1; i >= 0;i--){
        if(num[i] % 2 != 0){
            return num.substr(0,i+1);
        }
    }
    return "";
}

//QUESTION NO.3 ||

string getsmalleststring(int n,int k){
    string ans = "";
    while( n != 0){
        int ch = k - (n-1)*26 ;

        if(ch<=0){
            ans.push_back('a');
            k--;
            n--;
        }
        else{
            ans.push_back(ch+'a' - 1);
            n--;
            k -= ch;
        }
    }
    return ans;
}


//QUESTION NO.4 || BEST TIME TO BUY STOCKS

int stock(vector<int>stocks){
    int bestbuy = INT_MAX;
    int prof = 0;
    for(int i = 0;i<stocks.size();i++){
        bestbuy = min(stocks[i] , bestbuy);
        prof = max(prof , stocks[i] - bestbuy);
        
    }
    return prof;
}

int main(){

    cout<<getsmalleststring(5,43);

    return 0;
}