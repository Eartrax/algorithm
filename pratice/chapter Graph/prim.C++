#include<iostream>
#include<vector>
using namespace std;
int main(){
    int N,M;
    int S,E,V;
    cin>>N>>M;
    vector<vector<int>> graph(N+1,vector<int>(N+1,INT_MAX));
    while(M--){
        cin>>S>>E>>V;
        graph[S][E] = V;
    }
    vector<bool> visited(N+1,false);
    vector<int> mindis(N+1,INT_MAX);
    vector<int> parent(N+1,0);
    mindis[1] = 0;
    for(int i=1;i<=N;++i){
        int min_val = INT_MAX;
        int cur = -1;
        for(int j=1;j<=N;++j){
            if(!visited[j] && mindis[j] < min_val){
                min_val = mindis[j];
                cur = j;
            }
        }
        visited[cur] = true;
        for(int j=1;j<=N;++j){
            if(!visited[j] &&graph[cur][j] != INT_MAX && mindis[cur] + graph[cur][j] < mindis[j]){
                mindis[j] = mindis[cur] + graph[cur][j];
                parent[j] = cur;
            }
        }
    }
    for(int i=1;i<=N;++i){
        cout<<parent[i]<<"->"<<i<<endl;
    }
    return 0;
}
