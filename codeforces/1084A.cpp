#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        // int ans=0;
        int maxv=*max_element(a.begin(),a.end());
        int ans=count(a.begin(),a.end(),maxv);
        cout<<ans<<endl;
    }
    return 0;
}