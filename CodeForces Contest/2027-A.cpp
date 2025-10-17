#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        ll max_width=0, max_height=0;
        while(n--){
            ll w,h;
            cin>>w>>h;
            max_width=max(max_width, w);
            max_height=max(max_height, h);
        }
        cout<<2*(max_width+max_height)<<endl;
    }
}