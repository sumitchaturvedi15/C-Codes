#include<bits/stdc++.h>
using namespace std;

void fun(int idx, int n, int arr[], vector<int>&v, int sum, int temp){
    if(idx==n){
        if(temp==sum){for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;}
        return;
    }
    v.push_back(arr[idx]);
    temp+=arr[idx];
    fun(idx+1,n,arr,v,sum,temp);
    temp-=arr[idx];//recursion using striver lectures 
    v.pop_back();
    
    fun(idx+1,n,arr,v,sum,temp);
}

int main(){
    int n;
    cin>>n;
    int sum;
    cin>>sum;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    vector<int>v;
    fun(0,n,arr,v,sum,0);
}