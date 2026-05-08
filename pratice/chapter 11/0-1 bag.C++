#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    int m;
    cin>>m;
    vector<int> weight(n,0);
    vector<int> value(n,0);
    vector<int> dp(m+1,0); //dp[j] 表示背包的最大容量为j时，背包中物品的最大价值，所求值为dp[m]
    for(int i=0;i<n;i++){
        cin>>weight[i];
    }
    for(int i=0;i<n;i++){
        cin>>value[i];
    }
    for(int i=0;i<n;i++){  //倒叙遍历背包容量，保障 每个物品只能被选取一次，区分与完全背包问题
        for(int j=m;j>=weight[i];j--){
            dp[j] = max(dp[j],dp[j-weight[i]] + value[i]);
        }
    }
    cout<<dp[m]<<endl;
    return 0;
}