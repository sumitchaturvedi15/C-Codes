#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int zor=0;
        for(int i=0;i<n;i++){
            zor=zor^v[i];
        }
        for(int i=0;i<n;i++){
            v[i]=v[i]^zor;
        }
        int sum=0;
        for(int i=0;i<n;i++){
            sum=sum^v[i];
        }
        if(sum==0){
            cout<<zor<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }
}