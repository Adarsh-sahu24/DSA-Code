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


//GRAPH ASSIGNMENT  


//QUE - 02  || ROTTING ORANGE || 944

int orangesRotting(vector<vector<int>>& grid) {
    int m = grid.size() , n = grid[0].size();
    queue<pair<pair<int,int>,int>> q;
    int fresh = 0;

    for(int i = 0 ;i < m; i++){
        for(int j = 0;j<n;j++){
            if(grid[i][j] == 2){
                q.push({{i,j},0});
            }
            if(grid[i][j] == 1)fresh++;
        }
    }

    int time = 0;
    int dr[] = {+1,-1,0,0};
    int dc[] = {0,0,+1,-1};

    while(!q.empty() && fresh != 0){
        int r = q.front().first.first;
        int c = q.front().first.second;
        int d = q.front().second;
        q.pop();

        for(int i = 0;i<4;i++){
            int nr = r + dr[i];
            int nc = c + dc[i];

            if(nr < 0 || nr >= m || nc < 0 || nc >= n)continue;

            if(grid[nr][nc] == 1){
                grid[nr][nc] = 2;
                fresh--;
                q.push({{nr,nc},d + 1});
                time = d + 1;
            }
        }
    }
    if(fresh > 0){
        return -1;
    }
    return time;
}


//QUE - 03 || MAX AREA OF ISLAND || 695

class Disjointset {
public :

    vector<int> par;
    vector<int> size;
    int n;

    Disjointset(int n){
        this->n = n;
        for(int i = 0 ; i < n ; i++){
            par.push_back(i);
            size.push_back(0);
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

        if(parA == parB)return ;

        par[parB] = parA;
        size[parA] += size[parB];
    }
};
class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        Disjointset dsu(n * m);

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == 1) {
                    int id = r * n + c;
                    dsu.size[id] = 1;
                }
            }
        }

        
        int dr[] = {1,-1,0,0};
        int dc[] = {0,0,1,-1};
        vector<int> area(n*m,0);


        for(int r = 0;r < m ; r++){
            for(int c = 0;c < n ;c++){
                if(grid[r][c] == 0){
                    continue;
                }
                int a = r * n + c;
                
                for(int d = 0 ;d < 4;d++){
                    int nr = r + dr[d];
                    int nc = c + dc[d];

                    if(nr >= 0 && nc >= 0 && nr < m && nc < n && grid[nr][nc] == 1){
                        int b = nr * n + nc;
                        int parB = dsu.find(b);                        
                        int parA = dsu.find(a);
                        area[a]++;

                        if(parA != parB){
                            dsu.Union(a,b);
                        }
                    }

                }                
            }
        }
        int maxx = 0;
        for(int i = 0;i<n*m;i++){
            if(dsu.find(i) == i){
                maxx = max(dsu.size[i],maxx);
            }
            
        }
        return maxx;

    }
};

int main(){
    return 0;
}