#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,a,b,c;
        cin>>n>>a>>b>>c;
        ll day=0;
        int dis=a+b+c;
        day+=((n/dis)*3);
        n=(n%dis);
        if(n>0){
            n-=a;
            day++;
        }
        if(n>0){
            n-=b;
            day++;
        }
        if(n>0){
            n-=c;
            day++;
        }
        cout<<day<<endl;
    }
}