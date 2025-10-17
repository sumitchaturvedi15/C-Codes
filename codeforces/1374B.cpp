#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        int count2=0;
        int count3=0;
        int ans=0;
        while(n%2==0){
            n/=2;
            count2++;
        }
        while(n%3==0){
            n/=3;
            count3++;
        }
        if(n==1){
            if(count2<=count3){
                int num=count2;
                int diff=count3-count2;
                ans=diff+count3;
                cout<<ans<<endl;
            }
            else{
                cout<<-1<<endl;
            }
        }
        else{
            cout<<-1<<endl;
        }
    }
}