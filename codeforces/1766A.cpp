#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int value=s[0]-48;
        cout<<(9*(s.size()-1))+value<<endl;
    }
}