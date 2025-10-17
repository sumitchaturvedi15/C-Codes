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
        sort(v.begin(),v.end());
        if(v[0]==v[n-1]){
            cout<<-1<<endl;
        }
        else{
            int count=0;
            int compare=v[n-1];
            for(int i=0;i<n;i++){
                if(v[i]==compare){
                    count++;
                }
            }
            cout<<n-count<<" "<<count<<endl;
            for(int i=0;i<n-count;i++){
                cout<<v[i]<<" ";
            }
            cout<<endl;
            for(int i=n-count;i<n;i++){
                cout<<compare<<" ";
            }
            cout<<endl;
        }
    }
}