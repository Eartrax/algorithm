//整数拆分  给定一个正整数n 与数组arr[] ,判断n是否可以拆分成arr[]中的元素的和
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> dp(m+1,0);
    dp[0] = 0;
    for(int i=0;i<n;i++){
        for(int j=arr[i];j<=m;++j){
            dp[j] = max(dp[j],dp[j-arr[i]]+arr[i]);
        }
    }
    if(dp[m] == m){
        cout<<"Yes"<<endl;
    }
    else{
        cout<<"No"<<endl;
    }
    return 0;
}