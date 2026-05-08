//重复局面
//题目背景：
//在游戏过程中，玩家可能会遇到重复局面，即在当前局面下，玩家可以重复执行相同的操作，导致游戏结果相同。
#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
using namespace std;
int main(){
   int n;
   cin>>n;
   unordered_map<string,int> mp;
   while(n--){
    string board;
    char c;
    for(int i=0;i<8;++i){
        for(int j=0;j<8;++j){
            cin>>c;
            board += c;
        }
    }
    mp[board]++;
    cout<<mp[board]<<endl;
   }
   return 0;
}