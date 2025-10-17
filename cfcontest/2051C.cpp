#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,m,k;
        cin>>n>>m>>k;
        vector<int>main(m),knows(k);
        for(int i=0;i<m;i++){
            cin>>main[i];
        }
        for(int i=0;i<k;i++){
            cin>>knows[i];
        }
        string s="";
        if(n-k>1){
            s.append(m,'0');
        }
        else if(n-k==0){
            s.append(m,'1');
        }
        else{
            vector<int>question(n,0);
            for(int i=0;i<k;i++){
                question[knows[i]-1]=1;
            }
            for(int i=0;i<m;i++){
                if(question[main[i]-1]==0){
                    s+='1';
                }
                else{
                    s+='0';
                }
            }
        }
        cout<<s<<endl;
    }
}