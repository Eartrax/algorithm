#include<iostream>
#include<vector>
using namespace std;
int DFS(vector<vector<int>>& Graph,vector<vector<int>>& visited,int i,int j,int N,int M){
    if(i<0||i>=N||j<0||j>=M||Graph[i][j]==0||visited[i][j]==1){
        return 0;
    }
    visited[i][j]=1;
    int area=1;
    area+=DFS(Graph,visited,i-1,j,N,M);
    area+=DFS(Graph,visited,i+1,j,N,M);
    area+=DFS(Graph,visited,i,j-1,N,M);
    area+=DFS(Graph,visited,i,j+1,N,M);
    return area;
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
    int max_area = 0;
    for(int i=0;i<N;++i){
        for(int j=0;j<M;++j){
            if(Graph[i][j]==1 && visited[i][j]==0){
                max_area=max(max_area,DFS(Graph,visited,i,j,N,M));
            }
        }
    }
    return 0;
}