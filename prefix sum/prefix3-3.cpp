#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>v(n+1,0);
    for(int i=1;i<n+1;i++){
        cin>>v[i];
    }
    for(int i=1;i<v.size();i++){
        v[i]+=v[i-1];
    }
    int query;
    cout<<"Enter number of query: ";
    cin>>query;
    while(query--){
        int l,r;
        cout<<"Enter l and r: ";
        cin>>l>>r;
        int ans=v[r]-v[l-1];
        cout<<ans<<endl;
    }
    return 0;
}