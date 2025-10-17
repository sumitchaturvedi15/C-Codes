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
        ll x,n;
        cin>>x>>n;
        if(x%2==0){
            if(n%4==0){
                cout<<x<<endl;
            }
            else if(n%4==1){
                cout<<x-n<<endl;
            }
            else if(n%4==2){
                cout<<x+1<<endl;
            }
            else{
                cout<<x+n+1<<endl;
            }
        }
        else{
            if(n%4==0){
                cout<<x<<endl;
            }
            else if(n%4==1){
                cout<<x+n<<endl;
            }
            else if(n%4==2){
                cout<<x-1<<endl;
            }
            else{
                cout<<x-n-1<<endl;
            }
        }
    }
    
}