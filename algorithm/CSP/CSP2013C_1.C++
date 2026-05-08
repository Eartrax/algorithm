#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n,0);
    vector<int> bss(n,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    stack<int> s;
    for(int i=0;i<n;i++){
        while(!s.empty()&&arr[s.top()] < arr[i]){
            bss[s.top()] = i - s.top();
            s.pop();
        }
        s.push(i);
    }
    while(!s.empty()){
        bss[s.top()] = 0;
        s.pop();
    }
    for(int i=0;i<n;i++){
        cout<<bss[i]<<" ";
    }
    return 0;
}