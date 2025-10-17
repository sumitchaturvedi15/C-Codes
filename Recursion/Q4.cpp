#include<bits/stdc++.h>
using namespace std;

int maxValue(int *arr,int idx){
    if(idx==4){
        return arr[idx];
    }
    
    return max(arr[idx],maxValue(arr,idx+1));
}

int main(){
    int arr[]={3,10,3,2,5};
    cout<<maxValue(arr,0)<<" ";
    return 0;
}