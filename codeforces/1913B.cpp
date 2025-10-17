#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        string s;
        cin>>s;
        int cnt1=count(s.begin(),s.end(),'1');
        int cnt0=s.size()-cnt1;
        int cnt=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='0' && cnt1>0 ){
                cnt1--;
                cnt++;
            }
            else if(s[i]=='1' && cnt0>0){
                cnt0--;
                cnt++;
            }
            else break;
        }
        cout<<s.size()-cnt<<endl;
    }
    return 0;
}