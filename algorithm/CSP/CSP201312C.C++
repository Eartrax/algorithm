#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n+2,0);
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    stack<int> s;
    long long ans = 0;
    for(int i=0;i<=n+1;++i){
        while(!s.empty()&&arr[s.top()] > arr[i])
        { 
            int h = arr[s.top()];
            s.pop();
            int w = i - s.top() - 1;
            ans = max(ans,(long long)h*w);
        }
        s.push(i);
    }
    cout<<ans<<endl;
    return 0;
}