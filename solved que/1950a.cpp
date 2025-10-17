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
        ll a,b,c;
        cin>>a>>b>>c;
        if(a<b && b<c){
            cout<<"STAIR\n";
        }
        else if(b>a && b>c){
            cout<<"PEAK\n";
        }
        else{
            cout<<"NONE\n";
        }
    }
    
}