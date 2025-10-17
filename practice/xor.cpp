#include <iostream>
#include<vector>
using namespace std;


void max(vector<int>&v){
    int maxvalue=0;
    int index=0;
    for(int i=0;i<v.size();i++){
        if(v[i]>maxvalue){
            maxvalue=v[i];
            index=i;
        }
    }
    v[index]=0;
}

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    vector<int>v(n);
	    cin>>n;
	    for(int i=0;i<n;i++){
	        cin>>v[i];
	    }
        max(v);
	    int ans=0;
	    for(int i=1;i<n;i++){
	        int z=v[i-1];
	        ans=v[i]^z;
	    }
	    
	    cout<<ans<<endl;
	    
	}
	return 0;
}
