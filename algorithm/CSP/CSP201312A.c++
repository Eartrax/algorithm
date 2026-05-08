#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main(){
    int n=0;
    cin>>n;
    vector<int> arr(n);
    map<int, int> count;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        count[arr[i]]++;
    }
    int maxcount = 0;
    int ans = 0;
    for(auto it=count.begin();it!=count.end();++it){
        if(it->second > maxcount){
            maxcount = it->second;
            ans = it->first;
        }
    }
    cout<<ans<<endl;
    return 0;
}