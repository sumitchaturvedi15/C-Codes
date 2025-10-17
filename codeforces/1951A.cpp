#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        long long int count1=count(s.begin(),s.end(),'1');
        int countad=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1' && s[i+1]=='1'){
                countad++;
            }
        }
        if(countad==1){
            if(count1>2 && count1%2==0){
                cout<<"YES\n";
            }
            else{
                cout<<"NO\n";
            }
        }
        else if(count1%2==0){
            cout<<"YES\n";
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}