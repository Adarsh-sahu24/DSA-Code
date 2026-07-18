#include<iostream>
#include<stack>
#include<queue>
#include<vector>
using namespace std;


//QUESTION NO.1 || TIME REQURE TO BUY A TICKET


//OPTION : 01 USING QUEUE

int timeRequiredToBuy1(vector<int>& tickets, int k) {
    int sec = 0;
    queue<int> q;

    for(int i = 0;i<tickets.size();i++){
        q.push(i);
    }

    while(tickets[k] > 0){
        int curr = q.front();
        q.pop();

        tickets[curr]--;
        sec++;

        if(tickets[curr] > 0){
            q.push(curr);
        }
    }

    return sec;
}


//OPTION : 02  WITHOUT USING QUEUE

int timeRequiredToBuy2(vector<int>& tickets, int k) {
    int sec = 0;
    for(int i = 0;i<tickets.size();i++){
        if(i<=k){
            sec += min(tickets[i],tickets[k]);
        }
        else{
            sec += min(tickets[i],tickets[k]);
        }
    }
    return sec;
}


int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
    int n = gas.size();
    int sumgas = 0;
    int sumcost = 0;

    for(int i = 0;i<n;i++){
        sumgas += gas[i];
        sumcost += cost[i];
    }
    if((sumgas - sumcost) < 0){
        return -1;
    }

    int start;

    for(int i = 0;i<n;i++){
        if((gas[i] - cost[i]) < 0 ){
            start = i +1;
        }
    }
    return start;
}




void arrange(queue<int>& q,int k){
    queue<int> q2;

    for(int i = 0;i<k-1;i++){
        q2.push(q.front());
        q.pop();
    }

    int p = q.front();
    q.pop();
    q.push(p);

    for(int i = 0;i< q2.size() ;i++){
        int p = q2.front();
        q2.pop();
        q2.push(p);
    }



    for(int i = 0;i<k-1;i++){
        q.push(q2.front());
        q2.pop();
    }

    int n = q.size() - k;

    for(int i = 0;i< n ;i++){
        int p = q.front();
        q.pop();
        q.push(p);
    }

}

int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);



    arrange(q,3);

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }


    return 0;
}