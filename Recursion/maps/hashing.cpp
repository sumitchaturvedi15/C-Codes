#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int hash[n+1]={0};
    
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }
    int query;
    cin>>query;
    while(query--){
        int x;
        cin>>x;
        cout<<hash[x]<<" ";
        cout<<endl;
    }
}