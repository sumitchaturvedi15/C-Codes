#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int cons=0,maxi=INT16_MIN;
        for(int i=0;i<n;i++){
            if(v[i]==0){
                cons++;
            }
            else{
                maxi=max(maxi,cons);
                cons=0;
            }
        }
        maxi=max(maxi,cons);
        cout<<maxi<<endl;
    }
    return 0;
}