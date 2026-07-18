#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<algorithm>
#include<cmath>
#include<climits>
using namespace std;

class Heap{
    vector<int>vec;

    void heapify(int i){
        if(i >= vec.size()){
            return;
        }

        int l = 2*i + 1;
        int r = 2*i + 2;

        int maxi = i;

        if(l < vec.size() && vec[l] > vec[maxi]){
            maxi = l;
        }
        if(r < vec.size() && vec[r] > vec[maxi]){
            maxi = r;
        }

        swap(vec[i],vec[maxi]);

        if(i != maxi){
            heapify(maxi);
        }
    }
public :


    void push(int val){
        vec.push_back(val);
        int x = vec.size()-1;
        int parI = (x-1)/2;

        while(parI >= 0 && vec[x] > vec[parI]){
            swap(vec[parI],vec[x]);
            x = parI;
            parI = (x-1)/2;
        }
    }
    void pop(){
        swap(vec[0],vec[vec.size()-1]);
        vec.pop_back();

        heapify(0);        
    }
    int top(){
        return vec[0];
    }
    bool empty(){
        return vec.size() == 0; 
    }
};


class Student{
public :
    string name;
    int rank;

    Student(string name,int rank){
        this->name = name;
        this->rank = rank;
    }

    bool operator < (const Student &obj) const {
        return this->rank < obj.rank;
    }
};


struct CompairPair {
    bool operator () (const pair<string,int> &p1, const pair<string,int> &p2) const {
        return p1.second > p2.second;
    }
};



//HEAP PART - 02;

//HEAP SORT

void heapify(int i,vector<int> &vec,int n){
    int l = 2*i + 1;
    int r = 2*i + 2;
    int maxi = i; 

    if(l < n && vec[maxi] < vec[l]){
        maxi = l;
    }
    if(r < n && vec[maxi] < vec[r]){
        maxi = r;
    }

    swap(vec[i],vec[maxi]);

    if(maxi != i){
        heapify(maxi,vec,n);
    }
}

void heapsort(vector<int> &vec){
    int n = vec.size();

    for(int i = (n/2) - 1 ;i >= 0 ;i--){
        heapify(i,vec,n);
    }

    for(int i = n-1 ; i >= 0 ;i--){
        swap(vec[0],vec[i]);
        heapify(0,vec,i);
    }
}



//NEARBY CARS

class Car{
public :
    int idx;
    int dist;

    Car(int idx,int dist){
        this->idx = idx;
        this->dist = dist;
    }

    bool operator < (const Car &obj) const {
        return this->dist > obj.dist;
    }
};

void nearby(vector<pair<int,int>> pos,int k){
    vector<Car>cars;

    for(int i = 0;i<pos.size();i++){
        int distsq = pos[i].first * pos[i].first + pos[i].second * pos[i].second;
        cars.push_back(Car(i,distsq));
    }

    priority_queue<Car> pq (cars.begin(),cars.end());

    for(int i = 0;i<k;i++){
        cout<<"car "<<pq.top().idx<<endl;
        pq.pop();
    }
}



//CONNECT N ROAPS

void connectRoaps(vector<int> roaps){
    priority_queue<int,vector<int>,greater<int>> pq (roaps.begin(),roaps.end());
    int cost = 0;

    while(pq.size() > 1){
        int min1 = pq.top();
        pq.pop();
        int min2 = pq.top();
        pq.pop();

        cost += min1 + min2;

        pq.push(min1 + min2);
    }
    cout<<"cost = "<<cost<<endl;
    return ;
}



//WEAKEST SOLDIER

class Soldier {
public :
    int sol;
    int idx;

    Soldier(int sol,int idx){
        this->sol = sol;
        this->idx = idx;
    }

    bool operator < (const Soldier &obj) const {
        if(this->sol == obj.sol){
            return this->idx > obj.idx;
        }
        return this->sol > obj.sol;
    }
};

void weakest (vector<vector<int>> matx,int k){
    vector<Soldier> rows;
    for(int i = 0;i<matx.size();i++){
        int sol = 0;
        for(int j = 0;j<matx[i].size() && matx[i][j] == 1;j++){
            sol ++;
        }
        rows.push_back(Soldier(sol,i));
    }
    priority_queue<Soldier> pq(rows.begin(),rows.end());

    for(int i = 0; i<k;i++){
        cout<<"Row "<<pq.top().idx<<endl;
        pq.pop();
    }
}


//SLIDING WINDOW MAXIMUM || 239

//DEQUEUE pending 

void maxSlides(vector<int> arr,int k){
    priority_queue<pair<int,int>> pq;

    for(int i = 0;i < k;i++){
        pq.push(make_pair(arr[i],i));
    }
    cout<<"output :"<<pq.top().first<<" ";

    for(int i = k;i<arr.size();i++){
        while(!pq.empty() && pq.top().second <= i-k ){
            pq.pop();
        }
        pq.push(make_pair(arr[i],i));
        cout<<pq.top().first<<" ";
    }
}



//ASSIGNMENT QUESTION 

//QUESTION NO - 01 || LAST STONE WEIGHT || 1046

int lastStoneWeight(vector<int>& stones) {
    priority_queue<int>pq(stones.begin(),stones.end());

    
    while(pq.size() > 1){
        int max1 = pq.top();
        pq.pop();
        int max2 = pq.top();
        pq.pop();
        pq.push(max1 - max2);
    }
    return pq.top();
}


//QUE NO.02 || 215

int findKthLargest(vector<int>& nums, int k) {
    priority_queue<int>pq(nums.begin(),nums.end());

    for(int i = 0;i<k-1;i++){
        pq.pop();
    }
    return pq.top();
}

//QUE NO.03 || 621 TASK SCHEDULER


int leastInterval(vector<char>& tasks, int n) {
    int arr[26] = {0};
    int count = 0;
    queue<pair<int,int>>q;

    for(int i = 0;i<tasks.size();i++){
        int idx = tasks[i] - 'A';
        arr[idx]++;
    }
    
    priority_queue<int>pq;

    for(int i = 0;i<26;i++){
        if(arr[i] > 0){
            pq.push(arr[i]);

        }
    }

    int time = 0;

    while(!q.empty() || !pq.empty()){
        time ++;

        if(!q.empty() && q.front().second  <= time){
            pq.push(q.front().first);
            q.pop();
        }

        if(!pq.empty() && pq.top() == 1){
            pq.pop();
        }
        else if(!pq.empty() && pq.top() > 1){
            q.push(make_pair(pq.top() - 1,time + n +1));
            pq.pop();
        }
        
    }

    return time;
    
}

//QUE NO.03 || 621 TASK SCHEDULER OPTIMIZED

int leastInterval(vector<char>& tasks, int n) {
    vector<int> arr (26,0);

    for(int i = 0;i<tasks.size();i++){
        int idx = tasks[i] - 'A';
        arr[idx]++;
    }
    
    sort(arr.begin(),arr.end());

        int idel = (arr[25] -1 ) * n;
    for(int i = 24;i >= 0;i--){
            idel -= min(arr[25] -1,arr[i]);
    }
    int ans = tasks.size();
    if(idel > 0){
        ans += idel;
    }
    return ans;
    
}



//QUE NO.05 || 295 FIND MEDIAN FROM DATA STREAM

class MedianFinder {
public:
    priority_queue<int>pqmax;
    priority_queue<int,vector<int>,greater<int>>pqmin;
    MedianFinder() {
        
    }

    void addNum(int num) {
        if(pqmax.size() == 0 || num < pqmax.top()){
            pqmax.push(num);
        }
        else{
            pqmin.push(num);
        }

        if(pqmax.size() > (pqmin.size() + 1)){
            pqmin.push(pqmax.top());
            pqmax.pop();
        }
        else if(pqmax.size() < pqmin.size()){
            pqmax.push(pqmin.top());
            pqmin.pop();
        }
    }
    
    double findMedian() {
        if(pqmax.size() == pqmin.size()){
            return (double)(pqmax.top() + pqmin.top())/2;
        }
        else {
            return (double)(pqmax.top()); 
        }
    }
};


//question no. 04 is  pending

int main(){

    vector<char> tasks = {'A','C','A','B','D','B'};
    cout<<"time : "<<leastInterval(tasks,1);

    cout<<endl;
    return 0;
}