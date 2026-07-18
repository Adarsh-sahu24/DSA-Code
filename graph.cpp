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

class Graph {
public :
    int v;
    list<pair<int,int>> * l; 
    bool isUndir;

    Graph(int v,bool isUndir = true){
        this->v = v;
        l = new list<pair<int,int>>[v];
        this->isUndir = isUndir;
    }

//add edge in graph

    void addEdge(int i,int j,int w){//i----j
        l[i].push_back(make_pair(j,w));
        if(isUndir){
            l[j].push_back(make_pair(i,w));
        }
    }

    void print(){
        for(int i = 0;i<v;i++){
            list<pair<int,int>> neighbour = l[i];
            cout<<i<<" : ";

            for(pair<int,int> j : neighbour){
                cout<<"("<<j.first<<","<<j.second<<") ";
            }
            cout<<endl;
        }
    }


//BFS traversal

    void bfsHelper(int st,vector<bool> &vis){//0(v + E)
        queue<int> q;
        q.push(st);
        vis[st] = true;

        while(q.size() > 0){
            int u = q.front();
            q.pop();
            cout<<u<<" ";
            list<pair<int,int>> neigh = l[u] ;
            for(pair<int,int> i : neigh){
                if(!vis[i.first]){
                    vis[i.first] = true;
                    q.push(i.first);
                } 
            }
        }
        cout<<endl;
    }

    void bfs(){
    vector<bool> vis(v,false);
        for(int i = 0;i < v;i++){
            if(!vis[i]){
                bfsHelper(i,vis);
            }
        }
    }


//DFS traversal

    void dfsHelper(int u, vector<bool> &vis){
        vis[u] = true;
        cout<<u<<" ";

        list<pair<int,int>> neighbour = l[u];
        for(pair<int,int> i : neighbour){
            if(vis[i.first] != true){
                dfsHelper(i.first,vis);
            }
        }
    }

    void dfs(){
        vector<bool> vis(v,false);
        for(int i = 0;i < v;i++){
            if(!vis[i]){
                dfsHelper(i,vis);
                cout<<endl;
            }
        }
        
        return ;
    }


//path between source to destination

    bool patHelper(int sou,int dest,vector<bool> &vis){
        if(sou == dest){
            return true;
        }
                    
        vis[sou] = true;

        list<pair<int,int>> neigh = l[sou];
        for(pair<int,int> i : neigh){
            if(!vis[i.first]){
                if(patHelper(i.first,dest,vis)){
                    return true;
                }
            }
                
        }
        return false;
    }

    void path(){
        vector<bool> vis(7,false);
        cout<<patHelper(0,8,vis);
    }

     
//GAME PART - 2

//cycle detection in undirected graph

    bool isCycleUniHelper(int u,vector<bool> &vis,int parent){
        vis[u] = true;
        list<pair<int,int>> neighbour = l[u];
        for(pair<int,int> i : neighbour){
            if(!vis[i.first]){
                isCycleUniHelper(i.first,vis,u);
            }
            else{
                if(i.first != parent){
                    return true;
                }
            }
        }
        return false;

    }

    void isCycleUndir(){
        vector<bool> vis(v,false);
         
        cout<<isCycleUniHelper(0,vis,-1)<<endl;
    }

//cycle detection in directed graph

    bool directedCycle(int st,vector<bool> vis,vector<bool> recpath){
        vis[st] = true;
        recpath[st] = true;

        list<pair<int,int>> neighbour = l[st];
        for(pair<int,int> i : neighbour){
            if(!vis[i.first]){
                if(directedCycle(i.first,vis,recpath)){
                    return true;
                }
            }
            else {
                if(recpath[i.first]){
                    return true;
                }
            }
        }
        recpath[st] = false;
        return false;
    }

    bool isCycleDir(){
        vector<bool> vis(v,false);
        vector<bool> recpath(v,false);

        for(int i = 0 ;i<v;i++){
            if(!vis[i]){
                if(directedCycle(0,vis,recpath)){
                    return true;
                }
            }
        }
        return false;
    }


//CHECK BIPARTITE GRAPH

    bool isBipatite(){
        queue<int>q;
        vector<bool>vis(v,false);
        vector<int>color(v,-1);

        q.push(0);
        vis[0] = true;
        color[0] = 0;

        while(q.size() > 0){
            int curr = q.front();
            q.pop();
            list<pair<int,int>> neighbour = l[curr];
            for(pair<int,int> i : neighbour){
                if(!vis[i.first]){
                    q.push(i.first);
                    vis[i.first] = true;
                    color[i.first] = !color[curr];
                }
                else{
                    if(color[i.first] == color[curr]){
                        return false;
                    }
                }
            }
        }
        return true;
    }


//ALL PATHS FROM SOURCE TO DESTINATION

    void allPatHelper(int st,int en,vector<bool> &vis,string &path){
        if(st == en){
            cout<<path<<en<<endl;
            return;
        }

        vis[st] = true; 
        path +=to_string(st);

        list<pair<int,int>> neighbour = l[st];
        for(pair<int,int> i : neighbour){
            if(!vis[i.first]){
                allPatHelper(i.first,en,vis,path);
            }
        }
        path = path.substr(0,path.length() -1);
        vis[st] = false;
    }

    void allPath(int st,int en){
        vector<bool> vis(v,false);
        string path = "";
        allPatHelper(st,en,vis,path);
        return ;
    }


//GRAPH PART - 3

//TOPOLOGICAL SORTING BY DFS

    void topologicalSortUtil(int u,vector<bool> &vis,stack<int> &s){
        vis[u] = true;

        list<pair<int,int>> neighbour = l[u];
        for(pair<int,int> i : neighbour){
            if(!vis[i.first]){
                topologicalSortUtil(i.first,vis,s);
            }
        }
        s.push(u);
    }

    void topologicalSort(){
        stack<int> s;
        vector<bool> vis(v,false);

        for(int i = 0;i < v;i++){
            if(!vis[i]){
                topologicalSortUtil(i,vis,s);
            }
        }

        while(s.size() > 0){
            cout<<s.top()<<" ";
            s.pop();
        }
    }


    //TOPOLOGICAL SORTING BY KAHN'S ALGORITHM

    void  calIndegree(vector<int> &indegree){
        for(int u = 0 ; u < v;u++){
            list<pair<int,int>> neigh = l[u];
            for(pair<int,int> i : neigh){
                indegree[i.first]++;
            }
        }
    }

    void toposort(){
        vector<int> indegree(v,0);
        calIndegree(indegree);

        queue<int> q;
        for(int i = 0 ;i<indegree.size();i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int curr = q.front();
            q.pop();
            cout<<curr<<" ";

            list<pair<int,int>> neigh = l [curr];
            for(pair<int,int> i : neigh){
                indegree[i.first]--;
                if(indegree[i.first] == 0){
                    q.push(i.first);
                }
            }

        }
        cout<<endl;
    }

    //KAHN CYCLE DETECTION 

    bool isCycle(){
        vector<int> indegree(v,0);
        calIndegree(indegree);

        queue<int> q;
        for(int i = 0 ;i<indegree.size();i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int curr = q.front();
            q.pop();

            list<pair<int,int>> neigh = l [curr];
            for(pair<int,int> i : neigh){
                indegree[i.first]--;
                if(indegree[i.first] == 0){
                    q.push(i.first);
                }
            }

        }

        for(int i = 0;i<indegree.size();i++){
            if(indegree[i] != 0){
                return false;
            }
        }
        return true;

    }

    //PRIM'S ALGORITHM FOR MST

    void prim(int scr){
        vector<bool> mst(v,false);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;

        int ans = 0;
        q.push(make_pair(0,scr));

        while(!q.empty()){
            int u = q.top().second;
            int cost = q.top().first;
            q.pop();

            if(!mst[u]){
                mst[u] = true;
                ans += cost;

                list<pair<int,int>> neighbour = l[u];
                for(pair<int,int> e : neighbour){
                    q.push(make_pair(e.second,e.first));
                }
            }
        }
        cout<<ans<<endl;

    }

};

class Edge {
public :
    int v;
    int wt;

    Edge(int v,int wt){
        this->v = v;
        this->wt = wt;
    }

};


void dijkstra(int scr,vector<vector<Edge>> graph,int V){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
    vector<int> dist(V,INT_MAX);

    q.push(make_pair(0,scr));
    dist[scr] = 0;

    while(!q.empty()){
        int u = q.top().second;
        int wt = q.top().first;
        q.pop();

        if (wt > dist[u]) continue;
        vector<Edge> edge = graph[u];
        for(Edge e : edge){
            if(dist[e.v] > dist[u] + e.wt){
                dist[e.v] = dist[u] + e.wt;
                q.push(make_pair(dist[e.v] , e.v));
            }
        }
    }
    for(auto d : dist){
        cout<<d<<" ";
    }
    cout<<endl;
}


void bellmanFord(int src,vector<vector<Edge>> graph,int V){
    vector<int> dist(V,INT_MAX);
    dist[src] = 0;

    for(int i = 0 ;i<V-1;i++){
        for(int u = 0;u<V;u++){
            if(dist[u] == INT_MAX) continue; // skip unreachable source nodes to avoid overflow
            for(Edge e : graph[u]){
                if(dist[e.v] > dist[u] + e.wt){
                    dist[e.v] = dist[u] + e.wt;
                }
            }
        }
    }

    for(int i = 0;i < V ; i++){
        cout<<dist[i]<<" ";
    }
    cout<<endl;
}


//MIN COST TO CONNECT ALL POINTS || 1584

int minCostConnectPoints(vector<vector<int>>& points) {
    int V = points.size();
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    vector<bool> mst(V,false);
    int src = 0;
    int mincost = 0;

    pq.push(make_pair(0,src));

    while(!pq.empty()){
        int u = pq.top().second;
        int cost = pq.top().first;
        pq.pop();  

        if(!mst[u]){
            mst[u]= true;
            mincost += cost;

            for(int v = 0 ;v<V;v++){
                if(u != v){
                    int wt = abs(points[u][0] - points[v][0]) + abs(points[u][1] - points[v][1]);
                    pq.push(make_pair(wt,v));
                }
            }
        }
    }
    return mincost;

}   


// CHEAPEST FLIGHTS WITH IN K STOPS

class Info {
public : 
    int st;
    int cost;
    int stop;

    Info(int st,int cost,int stop){
        this->st = st;
        this->cost = cost;
        this->stop = stop;
    }
};


int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
    queue<Info> pq;
    vector<int> dist(n,INT_MAX);

    dist[src] = 0;
    pq.push(Info(src,0,-1));
    
    while(!pq.empty()){
        Info curr = pq.front();
        pq.pop();
        for(int i = 0;i<flights.size();i++){
            if(flights[i][0] == curr.st){
                int v = flights[i][1];
                int wt = flights[i][2];
                if(dist[v] > curr.cost + wt && curr.stop + 1 <= k){
                    dist[v] = curr.cost + wt;
                    pq.push(Info(v,dist[v],curr.stop +1));
                }
            }
        }
    }
    if(dist[dst] == INT_MAX){
        return -1;
    }
    return dist[dst];
}



int main(){
    Graph graph(5,false);

    graph.addEdge(1,0,0);
    graph.addEdge(2,0,0);
    graph.addEdge(1,3,0);
    graph.addEdge(3,4,0);
    graph.addEdge(4,2,0);
    
    
    
    cout<<graph.isBipatite();




    return 0;
}