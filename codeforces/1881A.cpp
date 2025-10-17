#include<bits/stdc++.h>
using namespace std;

int subset(string x,string s){
    int ans=-1;
    for(int i=0;i<=6;i++){
       if(x.find(s)!=string::npos){
        ans=i;
        break;
       }
       x+=x;
    }
    return ans;
}
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n,m;
        cin>>n>>m;
        string x,s;
        cin>>x>>s;
        cout<<subset(x,s)<<endl;
    }
    
}