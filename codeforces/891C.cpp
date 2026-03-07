#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    int n;
    cin>>n;
    int len=((n)*(n-1))/2;
    vector<int>b(len);
    for(int i=0;i<len;i++){
        cin>>b[i];
    }
    vector<ll>ans(n);
    sort(b.begin(),b.end());
    int temp=n-1;
    int j=0;
    for(int i=0;i<n-1;i++){
        ans[i]=b[j];
        j+=temp;
        temp--;
    }
    ans[n-1]=b.back();
    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;
    return;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}