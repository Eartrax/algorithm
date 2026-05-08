//m目标和：给出一个非负整数数组和一个目标值，现在你有俩个符号（+，-），对于数组中的
//每个整数，你都可以从这俩个符号中选择一个添加在前面，返回能使最终目标和为S的所有添加符号的方法数。

//思路：将数组分成俩部分，第一部分的和为P，第二部分的和为N，其中P+N=数组的和，而P-N=S，所以P=(S+数组的和)/2，问题转化为在数组中选取一些数，使得这些数的和为P，求选取的方法数为多少
//也就是 解决数组之和为target的方法数

//动规五部曲：
// 1.dp数组含义 dp[j] 表示数组中的数 组合target的组合数
// 2.递推公式 dp[j] = dp[j] + dp[j-arr[i]]
//递推公式怎么写：注意num[i]的遍历，即新的num[i]的加入会使得原来组合target的方法数增加dp[j-arr[i]]，所以是dp[j] = dp[j] + dp[j-arr[i]]
#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n,0);
    int target = n;
    vector<int> dp(target+1,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        for(int j=target;j>arr[i];j--){
            dp[j] = dp[j] + dp[j-arr[i]];
        }
    }
    return 0;
}