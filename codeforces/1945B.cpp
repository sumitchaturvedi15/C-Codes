#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main() {
	int t;
	cin>>t;
	while(t--){
	    ll a,b,m;
		cin>>a>>b>>m;
		ll sum=0;
		sum=2+(m/a)+(m/b);
		cout<<sum<<endl;
	}
	return 0;
}
