#include<iostream>
#include<vector>
#include<map>
#include<unordered_set>
using namespace std;
int dir[4][2] = {{0,1},{0,-1},{1,0},{-1,0}};
void DFS(vector<vector<int>> &graph,map<int,int> & mp,int mask,int x,int y){
    if(graph[x][y] == mask){
        return;
    }
    graph[x][y] = mask;
    mp[mask]++;
    for(int i=0;i<4;++i){
        int nextx = x + dir[i][0];
        int nexty = y + dir[i][1];
        if(nextx<0||nextx>=graph.size()||nexty<0||nexty>=graph[0].size()){
            continue; // 越界问题
        }
        if(graph[nextx][nexty] == 1){
            DFS(graph,mp,mask,nextx,nexty);
        }
    }    
}
int LargestLand(const vector<vector<int>> &graph,map<int,int> & mp,int x,int y){
    unordered_set<int> visited_neighbor;
    int ans = 1;
    for(int i=0;i<4;++i){
        int nextx = x + dir[i][0];
        int nexty = y + dir[i][1];
        if(nextx<0||nextx>=graph.size()||nexty<0||nexty>=graph[0].size()){
            continue;
        }
        if(visited_neighbor.count(graph[nextx][nexty])){
            continue;
        }
        visited_neighbor.insert(graph[nextx][nexty]);
        ans+=mp[graph[nextx][nexty]];
    }
    return ans;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> graph(n,vector<int>(m,0));
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            cin>>graph[i][j];
        }
    }
    map<int,int> mp;
    int mask = 2;
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            if(graph[i][j]==1){
            DFS(graph,mp,mask,i,j);
            mask++;
            }
        }
    }
    int ans = 0;
    int max = 0;
    vector<vector<bool>> visited(n,vector<bool>(m,false));
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            if(graph[i][j] == 0){
              ans = LargestLand(graph,mp,i,j);
              if(ans > max){
                max = ans;
              }
            }
        }
    }
    cout<<max<<endl;
    return 0;
}
