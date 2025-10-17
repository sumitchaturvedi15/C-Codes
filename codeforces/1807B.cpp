#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        int even_count=0,total_count=0;
        for(int i=0;i<n;i++){
            cin>>v[i];
            if(v[i]%2==0){
                even_count+=v[i];
            }
            total_count+=v[i];
        }
        if(even_count>(total_count-even_count)){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}