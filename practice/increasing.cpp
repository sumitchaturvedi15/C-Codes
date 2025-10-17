#include <iostream>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int a[n];
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }
	    int ans=1;
	    for(int i=1;i<n;i++){
	        if(a[i]<a[i-1]){
	            ans=0;
	        }
	    }
	    if(ans==0){
	        cout<<"NO"<<endl;
	    }
	    else if(ans==1){
	        cout<<"YES"<<endl;
	    }
	}
	return 0;
}