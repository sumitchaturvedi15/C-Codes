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
        long long diff=INT32_MAX;
        for(int i=1;i<n;i++){
            long long sub=v[i]-v[i-1];
            diff=min(diff,sub);
        }

        if(diff==0 || diff==1){
            cout<<1<<endl;
        }
        else if(diff<0){
            cout<<0<<endl;
        }
        else {
            cout<<(diff/2)+1<<endl;
        }
    }
}