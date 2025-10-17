#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int count_1=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
                count_1++;
            }
        }
        int count_0=s.size()-count_1;
        if(count_0>=count_1){
            if(count_1&1){
                cout<<"DA\n";
            }
            else{
                cout<<"NET\n";
            }
        }
        else{
            if(count_0&1){
                cout<<"DA\n";
            }
            else{
                cout<<"NET\n";
            }
        }
    }
}