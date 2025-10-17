#include<bits/stdc++.h>
using namespace std;

void fun(int idx, int n,  int arr[], vector<int>&v){
    if(idx==n){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }

    v.push_back(arr[idx]);
    fun(idx+1, n, arr, v);
    v.pop_back();
    fun(idx+1, n, arr, v);
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    vector<int>v;

    fun(0,n,arr,v);
}