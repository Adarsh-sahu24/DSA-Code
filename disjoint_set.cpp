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


class DisjointSet {
public :
    int n ;
    vector<int> par;
    vector<int> rank;

    DisjointSet(int n){
        this->n = n;

        for(int i = 0;i < n;i++){
            par.push_back(i);
            rank.push_back(0);
        }
    }

    int find(int x){
        if(par[x] == x){
            return x;
        }
        return par[x] = find(par[x]);//Path Compression
    }
    void Union(int a,int b){
        int parA = find(a);
        int parB = find(b);

        if(rank[parA] == rank[parB]){
            par[parB] = parA;
            rank[parA]++;
        }
        else if(rank[parA] > rank[parB]){
            par[parB] = parA;
        }
        else{
            par[parA] = parB;
        }
    }

    void getInfo(){
        for(int i = 0 ;i<n;i++){
            cout<<i<<" : "<<par[i]<<","<<rank[i];
            cout<<endl;
        }
    }
};

class Edge {
public :
    int u;
    int v;
    int wt;

    Edge(int u,int v,int wt){
        this->u = u;
        this->v = v;
        this->wt = wt;

    }
};

class Graph {
public : 
    vector<Edge> edges;
    int V;
    vector<int> par;
    vector<int> rank;

    Graph(int V){
        this-> V = V;

        for(int i = 0 ;i < V;i++){
            par.push_back(i);
            rank.push_back(0);
        }
    }

    int find(int x){
        if(par[x] == x){
            return x;
        }
        return par[x] = find(par[x]);
    }

    void Union(int a,int b){
        int parA = find(a);
        int parB = find(b);

        if(rank[parA] == rank[parB]){
            par[parB] = parA;
            rank[parA]++;
        }
        else if (rank[parA] > rank[parB]){
            par[parB] = parA;
        }
        else{
            par[parA] = parB;
        }
    }

    void kruskal(){
        sort(edges.begin(),edges.end(),[](Edge &a,Edge &b){return a.wt < b.wt;});
        int mincost = 0;
        int count = 0;

        for(int i = 0 ;i < edges.size() && count < V -1 ;i++){
            Edge e = edges[i];
            int parU = find(e.u);
            int parV = find(e.v);

            if(parU != parV){
                Union(e.u,e.v);
                mincost += e.wt;
                count++;
            }
            
        }
        cout<<"min cost = "<<mincost<<endl;
    }

    void addEdge(int u,int v,int wt){
        edges.push_back(Edge(u,v,wt));
    }
};

//FLOOD FILL || 733

void dfs(vector<vector<int>>& image, int sr, int sc, int org, int color,
            vector<vector<bool>>& vis) {
                
    int m = image.size();
    int n = image[0].size();

    if (sr < 0 || sr >= m || sc < 0 || sc >= n){
        return;
    }
    if (vis[sr][sc] || image[sr][sc] != org){
        return ;
    }



    vis[sr][sc] = true;
    image[sr][sc] = color;

    dfs(image, sr - 1, sc, org, color, vis);
    dfs(image, sr + 1, sc, org, color, vis);
    dfs(image, sr, sc - 1, org, color, vis);
    dfs(image, sr, sc + 1, org, color, vis);
}

vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,int color) {
    int m = image.size();
    int n = image[0].size();

    int org = image[sr][sc];
    if (org == color)
        return image;

    vector<vector<bool>> vis(m, vector<bool>(n, false));
    dfs(image, sr, sc, org, color, vis);

    return image;
}



int main(){
    Graph graph(4);
    graph.addEdge(0,1,10);
    graph.addEdge(0,2,15);
    graph.addEdge(0,3,30);
    graph.addEdge(1,3,40);
    graph.addEdge(2,3,50);

    graph.kruskal();
    return 0;
}