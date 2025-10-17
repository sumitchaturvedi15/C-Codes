#include<bits/stdc++.h>
using namespace std;
void fun(int ind, vector<int>&v, int n, int arr[]){
    if(ind==n){
        if(v.size()==0){
        return;
    }
        for(auto it: v){
            cout<<it<<" ";
        }
        cout<<endl;
        return;
    }
    
    v.push_back(arr[ind]);
    fun(ind+1,v,n,arr);
    v.pop_back();
    fun(ind+1, v, n, arr);
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int>v;
    fun(0,v,n,arr);
}