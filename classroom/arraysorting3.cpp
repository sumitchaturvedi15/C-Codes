#include<iostream>
using namespace std;
int main(){
    int arr[6],a[6],j=5,k=0;
    for(int i=0;i<6;i++){
        cin>>arr[i];
    }
    for (int i=0;i<6;i++){
        if(arr[i]%2==0){
            a[k++]=arr[i];
        }
        else if(arr[i]%2!=0){
            a[j--]=arr[i];
        }
    }
     for(int i=0;i<6;i++){
        cout<<a[i]<<" ";
     }
    return 0;
}