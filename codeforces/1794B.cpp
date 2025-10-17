#include<bits/stdc++.h>
using namespace std;
#define vn vector<int>
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;cin>>n;
        vn v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        for(int i=0;i<n;i++){
            if(v[i]==1){
                v[i]++;
            }
        }
        for(int i=0;i<n;i++){
            if(i%2==0){
                if(v[i]%2==0){
                    v[i]++;
                }
            }
            else{
                if(v[i]%2==1){
                    v[i]++;
                }
            }
        }
        for(int i=1;i<n;i++){
            if(v[i]%v[i-1]==0){
                v[i]++;
            }
        }
        for(int value:v){
            cout<<value<<" ";
        }

        cout<<endl;
    }
}