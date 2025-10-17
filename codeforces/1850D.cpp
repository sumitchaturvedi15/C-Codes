#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        vector<int>v(n);
        for (int i = 0; i < n; i++)
        {
           cin>>v[i];
        }
        sort(v.begin(),v.end());
        ll count=0;
        ll max_count=0;

        for(int i=1;i<n;i++){
            if(v[i]-v[i-1]<=k){
                count++;
                max_count=max(max_count,count);
            }
            else{
                count=0;
            }
        }
        
        cout<<n-max_count-1<<endl;
    }
}