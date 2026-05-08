#include<iostream>
#include<vector>
using namespace std;
void DFS(vector<vector<int>>& Graph,vector<vector<int>>& visited,int i,int j,int N,int M){
    if(i<0||i>=N||j<0||j>=M||Graph[i][j]==0||visited[i][j]==1){
        return;
    }
    visited[i][j]=1;
    DFS(Graph,visited,i-1,j,N,M);
    DFS(Graph,visited,i+1,j,N,M);
    DFS(Graph,visited,i,j-1,N,M);
    DFS(Graph,visited,i,j+1,N,M);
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
    int result=0;
    for(int i=0;i<N;++i){
        for(int j=0;j<M;++j){
            if(Graph[i][j]==1&&visited[i][j]==0){
                DFS(Graph,visited,i,j,N,M);
                result++;
            }
        }
    }
    return 0;
}