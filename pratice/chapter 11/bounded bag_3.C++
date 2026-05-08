//多步爬楼梯
//题目描述：假设你正在爬楼梯，需要跨过n个台阶才能达到楼顶
//每一步你可以跨过1个台阶，2个台阶，3个台阶...，直到m个台阶。你有多少种方式可以达到楼顶呢
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector <int> dp(n+1,0);
    dp[0] = 1;
    for(int i=0;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i-j>=0){
                dp[i] += dp[i-j];
            }
        }
    }
    cout<<dp[n]<<endl;
}
