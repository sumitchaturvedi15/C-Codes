#include<bits/stdc++.h>
using namespace std;
#define ll long long int
//subset of string

/*int subset(string x,string s){
    int ans=-1;
    for(int i=0;i<=6;i++){
       if(x.find(s)!=string::npos){
        ans=i;
        break;
       }
       x+=x;
    }
    return ans;
}*/


int main(){
    int t;
    cin>>t;
    while (t--)
    {
        ll n,k;
        cin>>n>>k;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        bool ans=true;
        for(int i=1;i<n;i++){
            if(v[i]<v[i-1]){
                ans=false;
                break;
            }
        }
        if(k>=2 || ans){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}