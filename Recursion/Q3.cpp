#include<bits/stdc++.h>
using namespace std;

void print(int *arr,auto idx){
    if(idx==7){
        return;
    }
    cout<<arr[idx]<<" ";
    print(arr,idx+1);
}

int main(){
    int arr[]={1,2,3,4,5,6,7};
    print(arr,0);
    return 0;
}