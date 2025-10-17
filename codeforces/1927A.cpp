#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        string s;
        cin>>s;
        ll index1,index2;
        for(int i=0;i<n;i++){
            if(s[i]=='B'){
                index1=i;
                break;
            }
        }
        for(int i=n-1;i>=0;i--){
            if(s[i]=='B'){
                index2=i;
                break;
            }
        }
        cout<<index2-index1+1<<endl;
    }
}