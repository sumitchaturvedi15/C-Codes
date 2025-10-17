#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        ll n,c,s,m;
        cin>>n>>c>>s>>m;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
		ll index=n;
		ll ans=0;
		ll total=0;
        for(int i=0;i<n;i++){
            total+=v[i];
			if(total>m){
				index=i;
				break;
			}
		}
		ans=index*c;
		
		ll temp=-1;
		ll cnt=0;
		for(int i=0;i<index;i++){
			ll num=v[i];
			ll ji=i;
			for(int j=index;j<n;j++){
				if(v[j]>num){
					num=v[j];
					ji=j;
				}
			}
			if(i!=ji){swap(v[i],v[ji]); cnt++;}
			
			int sum=0;
			for(int x=0;x<index;x++){
				sum+=v[x];
				if(m<sum){
					ans=min(ans,x*c+s*cnt);
				}
			}
		}
		cout<<ans<<endl;
    }
}
