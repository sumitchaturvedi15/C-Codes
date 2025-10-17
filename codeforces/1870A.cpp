#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        int n,k,x;
        cin>>n>>k>>x;
        vector<int>v(n);
        int value=0;
            if(value<x-1){
                 v.push_back(value);
                 value++;
            }
            for(int i=x-1;i<n;i++){
                 v[i]=x-1;
            }
            
            for(int i=0;i<n;i++){
                if(v[i]==k){
                    v.erase(v.begin()+i);
                }
            }
            int sum=0;
            for(int i=0;i<v.size();i++){
                sum+=v[i];
            }
            if(k>n || k>(x+1)){
                cout<<"-1"<<endl;
            }
            else{
                cout<<sum<<endl;
            }
    }
    return 0;
}
