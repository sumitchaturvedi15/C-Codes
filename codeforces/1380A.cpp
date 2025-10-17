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
        int maxvalue=INT16_MAX;
        v.push_back(maxvalue);
        bool ans=false;
        int index=-1;
        for(int i=1;i<n;i++){
            if(v[i]>v[i-1] && v[i]>v[i+1]){
                ans=true;
                index=i;
                break;
            }
        }
        if(ans){
            cout<<"YES\n"<<index<<" "<<index+1<<" "<<index+2<<endl;
        }
        else{
            cout<<"NO\n";
        }
    }
}