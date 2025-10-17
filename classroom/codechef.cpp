#include<iostream>
using namespace std;

int main() {
	int t,n,a,b;
	cin>>t;
	while(t--){
	    cin>>n;
	    a=(n-1)%7;
	    b=(n-1)/7;
	    if(a==0){
	        cout<<b<<endl;
	    }
	   if(a>0){
	        cout<<b+1<<endl;
	    }
	}
	return 0;
}