#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll n;
    cin>>n;
    vector<int>v(n-1);
    for(int i=0;i<n-1;i++){
        cin>>v[i];
    }
    int sum=accumulate(v.begin(),v.end(),0);
    int t=(n*(n+1))/2;
    cout<<t-sum;
}