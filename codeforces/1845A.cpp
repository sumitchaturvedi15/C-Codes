#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main() {
	int t;
	cin>>t;
	while(t--){
	    ll a,b,c;
		cin>>a>>b>>c;
		ll tents=a;
		if(b%3==1){
			if(c>=2){
				
              tents+=(b/3)+1+((c-2)/3);
			  if((c-2)%3==1 || (c-2)%3==2){
				tents=tents+1;
			  }
			}
			else{
				tents=-1;
			}
		}
		else if(b%3==2){
			if(c>=1){
              tents+=(b/3)+1+((c-1)/3);
			  if((c-1)%3==1 || (c-1)%3==2){
				tents=tents+1;
			  }
			}
			else{
				tents=-1;
			}
		}
		else if(b%3==0){
			tents+=(b/3)+(c/3);
			if(c%3==1 || c%3==2){
				tents=tents+1;
			  }
		}
		cout<<tents<<endl;
	}
	return 0;
}
