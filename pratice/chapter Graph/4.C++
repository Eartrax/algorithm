#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int dir[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
int DFS(vector<vector<int>> &Graph,vector<vector<int>> &visited,int curx,int cury,int N,int M){
    if(curx<0||curx>=N||cury<0||cury>=M||Graph[curx][cury]==0||visited[curx][cury]==1){
        return 0;
    }
    visited[curx][cury]=1;
    int area=1;
    area+=DFS(Graph,visited,curx-1,cury,N,M);
    area+=DFS(Graph,visited,curx+1,cury,N,M);
    area+=DFS(Graph,visited,curx,cury-1,N,M);
    area+=DFS(Graph,visited,curx,cury+1,N,M);
    return area;
}
int BFS(vector<vector<int>> &Graph,vector<vector<int>> &visited,int curx,int cury,int N,int M){
    if(curx<0||curx>=N||cury<0||cury>=M||Graph[curx][cury]==0||visited[curx][cury]==1){
        return 0;
    }
    queue<pair<int,int>> que;
    que.push({curx,cury});
    visited[curx][cury]=1;
    int area=1;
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
            area++;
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
    int area = 0;
    vector<vector<int>> visited(N,vector<int>(M,0));
    for(int i=0;i<N;++i){
        for(int j=0;j<M;++j){
            if(Graph[i][j]==1 && visited[i][j]==0){
                int a = BFS(Graph,visited,i,j,N,M);
                if(a==1){
                area+=a;
                }
            }
        }
    }

    return 0;
}