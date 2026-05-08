#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,m;
    int S,E,V;
    cin>>n>>m;
    vector<vector<int>> edges;
    while(m--){
        cin>>S>>E>>V;
        edges.push_back({S,E,V});
    }
    vector<int> dist(n+1,INT_MAX);
    dist[1] = 0;
    for(int i=1;i<n;++i){
        for(auto edge:edges){
            int from = edge[0];
            int to = edge[1];
            int val =edge[2];
            if(dist[to] > dist[from] + val){
                dist[to] = dist[from] + val;
            }
        }
    }
    return 0;
}
