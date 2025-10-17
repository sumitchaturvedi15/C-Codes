#include<iostream>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5,6};
    int n=6;
    int k;
    cin>>k;
    k=k%6;
    int ansarr[6];
    int j=0;
    for(int i=n-k;i<n;i++){
      ansarr[j]=arr[i];
      j++;
    }
    for(int i=0;i<n-k;i++){
      ansarr[j]=arr[i];
      j++;
    }
    
    for(int i=0;i<n;i++){
        cout<<ansarr[i]<<" ";
    }
    return 0;
}