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
        int n;
        cin>>n;
        vector<int>v(n);
        int max_size=INT32_MIN;
        for(int i=0;i<n;i++){
            cin>>v[i];
            if(v[i]>max_size){
                max_size=v[i];
            }
        }
        vector<int>ans(max_size,0);

        string s;
        for(int i=0;i<n;i++){
            if(v[i]==ans[i]){
                ans[i]+=1;
                s=ans[i]+47;
                break;
            }
        }
        cout<<s<<endl;
    }
    
}