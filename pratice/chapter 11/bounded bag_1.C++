// 零钱兑换 给出不同面额的硬币和一个总金额，写出计算出可以凑出总金额的硬币组合数，假设每种面额硬币有无限个
#include<iostream>
#include<vector>
using namespace std;

int main(){
    int amount;
    cin >> amount;
    int n;
    cin>>n;
    vector<int> coins(n,0);
    for(int i=0;i<n;i++){
        cin>>coins[i];
    }
    vector<int> dp(amount+1,0);
    dp[0] = 1;
    for(int i=0;i<n;i++){
        for(int j=coins[i];j<=amount;++j){
            dp[j] += dp[j-coins[i]];
        }
    }
    cout<<dp[amount]<<endl;
    return 0;
}