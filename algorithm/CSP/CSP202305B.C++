//矩阵运算
#include<iostream>
#include<vector>
using namespace std;
void scanf_matrix(vector<vector<int>>& mat,int n,int m){
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            cin>>mat[i][j];
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> Q(n,vector<int>(m));
    vector<vector<int>> K(n,vector<int>(m));
    vector<vector<int>> V(n,vector<int>(m));
    scanf_matrix(Q,n,m);
    scanf_matrix(K,n,m);
    scanf_matrix(V,n,m);
    vector<int> W(n);
    for(int i=0;i<n;++i){
        cin>>W[i];
    }
    //W * Q的转置 ,结果在WQ中 形式为1×n * n×m 结果为1×m
    vector<int> WQ(m,0);
    for(int i=0;i<m;++i){
        for(int j=0;j<n;++j){
            WQ[i] += W[j] * Q[j][i];
        }
    }
    //WQ * K的转置,结果在WQK中 形式为1×m * m×n 结果为1×n
    vector<int> WQK(n,0);
    for(int i=0;i<n;++i){
        for(int j=0;j<m;++j){
            WQK[i] += WQ[j] * K[i][j];
        }
    }
    //WQK * V,结果在WQKV中，形式为1×n * n×m 结果为1×m
    vector<int> WQKV(m,0);
    for(int i=0;i<m;++i){
        for(int j=0;j<n;++j){
            WQKV[i] += WQK[j] * V[j][i];
        }
    }
    return 0;
}