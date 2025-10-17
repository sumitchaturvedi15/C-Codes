#include<iostream>
using namespace std;
#define ll long long int

int main(){
    int t;
    cin>>t;
    while(t--){
        ll a,b,c;
        cin>>a>>b>>c;
        ll x=abs(a-b);
        ll value=x/2;
        if(x%(2)!=0 || (x!=0 && c>=x) || value%c!=0){
            cout<<(value/c)+1<<endl;
            
        }
        else{
            cout<<value/c<<endl;
        }
    }
    return 0;
}