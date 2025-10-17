#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int sum=s[0]+s[1]+s[2]+s[3]+s[4]+s[5];
        int sum_terms=s[0]+s[1]+s[2];
        if(sum_terms==(sum-sum_terms)){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}