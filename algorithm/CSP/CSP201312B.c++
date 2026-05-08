#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main(){
    string s;
    cin>>s;
    vector<int> arr;
    for(int i=0;i<s.length();i++){
        if(s[i]-'0'>=0&&s[i]-'0'<=9){
            arr.push_back(s[i]-'0');
        }
        else if(i==s.length()-1 && s[i] == 'X'){
            arr.push_back(10);
        }
    }
    int sum = 0;
    for(int i=0;i<10;i++){
        if(i<9){
        sum += arr[i] * (i+1);
        }
        else{
            if(sum%11==arr[i]){
                cout<<"Right"<<endl;
            }
            else{
                if (sum%11==10){
                    s[s.length()-1] = 'X';
                }
                else{
                    s[s.length()-1] = sum%11 + '0';
                }
                cout<<s<<endl;
            }
        }
    }
    return 0;
}