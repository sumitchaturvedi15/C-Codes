#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
        vector<int>v(n+2);
        v.push_back(48);

        for(int i=0;i<n;i++){
           
            v.push_back(s[i]-'0');
        }
        v.push_back(48);
        for(int i=1;i<n+1;i++){
            if(v[i]==48 && v[i-1]==48){
                cout<<"IDK"<<endl;
               
            }
            else if(v[i]==49 && v[i-1]==49){
                cout<<"IDK"<<endl;
               
            }
            else if(v[i]==48 && v[i-1]==49){
                cout<<"Yes"<<endl;
               
            }
            else if(v[i]==49 && v[i-1]==48){
                cout<<"No"<<endl;
               
            }
        }
	}
	return 0;
}
