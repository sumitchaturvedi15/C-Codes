#include<bits/stdc++.h>
using namespace std;

int sum(int *arr,int idx,int n){
    if(idx==n-1){
        return arr[idx];
    }
    return arr[idx]+sum(arr,idx+1,n);
}

int main(){
    int arr[]={1,2,3,4,5,6,7};
    cout<<sum(arr,0,7);
    return 0;
}