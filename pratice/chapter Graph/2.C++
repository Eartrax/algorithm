#include<iostream>
#include<vector>
#include<queue>
using namespace std;
void BFS(vector<vector<int>> &Graph,vector<vector<int>> &visited,int curx,int cury,int N,int M){
    int dir[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
    queue<pair<int,int>> que;
    que.push({curx,cury});
    visited[curx][cury]=1;
    while(!que.empty()){
        curx = que.front().first;
        cury = que.front().second;
        que.pop();
        for(int i=0;i<4;i++){
            int nextx = curx + dir[i][0];
            int nexty = cury + dir[i][1];
            if(nextx<0||nextx>=N||nexty<0||nexty>=M||Graph[nextx][nexty]==0||visited[nextx][nexty]==1){
                continue;
            }
            que.push({nextx,nexty});
            visited[nextx][nexty]=1;
        }
    }
}
int main(){
    int N,M;
    cin>>N>>M;
    vector<vector<int>> Graph(N,vector<int>(M,0));
    for(int i=0;i<N;++i){
        for(int j=0;j<M;++j){
            cin>>Graph[i][j];
        }
    }
    vector<vector<int>> visited(N,vector<int>(M,0));
    int result = 0;
    for(int i=0;i<N;++i){
        for(int j=0;j<M;++j){
            if(Graph[i][j]==1 && visited[i][j] ==0){
                BFS(Graph,visited,i,j,N,M);
                result++;
            }
        }
    }
    return 0;
}