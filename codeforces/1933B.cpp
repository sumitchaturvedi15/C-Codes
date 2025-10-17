#include<bits/stdc++.h>
using namespace std;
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
        int n;
        cin>>n;
        vector<int>v(n);
        bool present=false;
        for(int i=0;i<n;i++){
            cin>>v[i];
            if(v[i]%3==1){
                present=true;
            }        }
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=v[i];
        }
        if(sum%3==0){
            cout<<0<<endl;
        }
        else if(sum%3==2){
            cout<<1<<endl;
        }
        else{
            if(present && sum%3==1){
                cout<<1<<endl;
            }
            else{
                cout<<2<<endl;
            }
        }
    }
    
}