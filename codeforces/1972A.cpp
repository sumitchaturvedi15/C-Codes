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
        string s;
        cin>>s;
        int start=-1,end=-1;
        for(int i=0;i<n;i++){
            if(s[i]=='B'){
                start=i+1;
                break;
            }
        }
        for(int i=n-1;i>=0;i--){
            if(s[i]=='B'){
                end=i+1;
                break;
            }
        }
        if(start)
        cout<<end-start+1<<endl;
    }
    
}