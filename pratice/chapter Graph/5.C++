#include<iostream>
#include<vector>

using namespace std;
int dir[4][2] = {{0,1},{0,-1},{1,0},{-1,0}};
void DFS(const vector<vector<int>> &Graph,vector<vector<bool>> &visited,int x,int y){
    if(x<0||x>=Graph.size()||y<0||y>=Graph[0].size()){
        return;
    }
    if(visited[x][y]){
        return;
    }
    visited[x][y] = true;
    for(int i=0;i<4;++i){
        int nextx = x + dir[i][0];
        int nexty = y + dir[i][1];
        if(nextx<0||nextx>=Graph.size()||nexty<0||nexty>=Graph[0].size()){
            continue; // 越界问题
        }
        if(Graph[nextx][nexty] >= Graph[x][y]){
             DFS(Graph,visited,nextx,nexty);
        }
    }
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
    vector<vector<bool>> IsFirst(n,vector<bool>(m,false));
    vector<vector<bool>> IsSecond(n,vector<bool>(m,false));
    for(int i=0;i<n;++i){
        DFS(graph,IsFirst,i,0);
        DFS(graph,IsSecond,i,m-1);
    }
    for(int j=0;j<m;++j){
        DFS(graph,IsSecond,0,j);
        DFS(graph,IsFirst,n-1,j);
    }
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            if(IsFirst[i][j] && IsSecond[i][j]){
                cout<<graph[i][j]<<endl;
            }
        }
    }
    return 0;
}