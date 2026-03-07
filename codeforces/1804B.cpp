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
        vector<int>temp(a.begin(),a.end());
        sort(temp.begin(),temp.end());
        cout<<((temp==a)?n:1)<<endl;
    }
    return 0;
}