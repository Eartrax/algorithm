//  给出一个只包含正整数的非空数组，是否可以将这个数组分为俩个子集，使得俩个子集的元素和相等
//  1. 先求出数组的总和，如果总和是奇数，那么直接返回false
//  2  如果总数是偶数，那么就求出总和的一半，问题就转换为在数组中是否存在一个子集，其元素和为总和的一半


//动规五部曲
//1.确定dp数组以及下表的含义，其为dp[j] 表示在数组中是否存在一个子集，其元素和为j
//2.确定递推公式，dp[j] = max{dp[j],dp[j-arr[i]] + arr[i]}
#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n,0);
    int sum = 0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        sum += arr[i];
    }
    if(sum%2!=0){
        cout<<"false"<<endl;
    }
    int target = sum/2;
    vector<int> dp(target+1,0);
    for(int i=0;i<n;i++){
        for(int j=target;j>=arr[i];j--){
            dp[j] = max(dp[j],dp[j-arr[i]] + arr[i]);
        }
    }
    return 0;
}