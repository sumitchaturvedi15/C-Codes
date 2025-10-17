#include<bits/stdc++.h>
using namespace std;
int fun(vector<int>arr,int low, int high ,int target){
    
    if(low>high){
        return -1;
    }
    int mid=(low+high)/2;
    if(arr[mid]==target){
        return mid;
    }
    else if(arr[mid]>target) return fun(arr, low, mid-1, target);
    else return fun(arr, mid+1, high, target);
}
int main(){
    int n;
    cin>>n;
    int target;
    cin>>target;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    cout<<fun(arr,0,n,target);
}