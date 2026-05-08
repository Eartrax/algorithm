#include<iostream>
#include<vector>
#include<unordered_map>
#include<stack>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> arr(n,0);
    vector<int> bss(m,0);
    vector<int> result(n,0);
    unordered_map<int,int> mp;
    stack<int> s;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        mp[arr[i]] = i;
    }
    for(int i=0;i<m;i++){
        cin>>bss[i];
    }
    for(int i=0;i<m;i++){
        while(!s.empty() && bss[i] > bss[s.top()]){
            if(mp.count(bss[s.top()])){
                result[mp[bss[s.top()]]] = bss[i];
            }
            s.pop();
        }
        s.push(i);
    }
    while(!s.empty()){
        if(mp.count(bss[s.top()])){
            result[mp[bss[s.top()]]] = -1;
        }
        s.pop();
    }
    for(int i=0;i<n;i++){
        cout<<result[i]<<" ";
    }
}