#include<bits\stdc++.h>
using namespace std;

void reversing(int arr[], int i, int n){
    if(i>=n){
        return;
    }
    swap(arr[i],arr[n]);
    reversing(arr,i+1,n-1);
}
void optimised(int arr[], int i, int n){
    if(i>=n/2){
        return;
    }
    swap(arr[i],arr[n-i-1]);
    optimised(arr,i+1,n);
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    reversing(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    optimised(arr,0,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}