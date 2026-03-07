#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ans=0;
        for(int i=0;i<n;i++){
            string temp="";
            for(int j=i;j<n;j++){
                temp+=s[j];
            }
            for(int j=0;j<i;j++){
                temp+=s[j];
            }
            int cnt=1;
            for(int j=1;j<n;j++){
                if(temp[j]!=temp[j-1]){
                    cnt++;
                }
            }
            ans=max(ans,cnt);
        }
        cout<<ans<<endl;
    }
    return 0;
}