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
        int maxindex=-1,maxvalue=INT16_MIN;
        int minindex=-1,minvalue=INT16_MAX;
        for(int i=0;i<v.size();i++){
            if(maxvalue<v[i]){
                maxvalue=v[i];
                maxindex=i;
            }
            if(minvalue>v[i]){
                maxvalue=v[i];
                maxindex=i;
            }
        }
        if(maxindex==0){
            cout<<"NO"<<endl;
        }
        else{
            
        }
    }
}