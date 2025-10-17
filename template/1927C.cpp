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
        int n,m,k;
        cin>>n>>m>>k;
        vector<int>a;
        vector<int>b;
        for(int i=0;i<n;i++){
            int val;
            cin>>val;
            a.push_back(val);
        }
        for(int i=0;i<m;i++){
            int val;
            cin>>val;
            b.push_back(val);
        }

        if(n>=m){
            
        }
        else{

        }
    }
    
}