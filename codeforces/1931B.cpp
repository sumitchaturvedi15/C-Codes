#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        ll sum=accumulate(v.begin(),v.end(),0);
        ll equal=sum/n;
        ll extra=0;
        bool ans=true;
        if(sum%n==0){
            for(int i=0;i<n;i++){
                if(v[i]>=equal){
                    extra+=v[i]-equal;
                }
                else if(v[i]<equal){
                    extra=extra-(equal-v[i]);
                    if(extra<0){
                        ans=false;
                        break;
                    }
                }
            }
            if(extra>=0 && ans){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        else{
            cout<<"NO\n";
        }
    }
}