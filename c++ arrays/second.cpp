#include<iostream>
using namespace std;
int main(){
    int arr[]={20,30,100,40,50},x=0,y=0;
    for(int i=0;i<5;i++){
        if(arr[i+1]>arr[i]){
            x=arr[i+1];
            y=i;
        }
    }
    arr[y-1]==-1;
    for(int i=0;i<5;i++){
        if(arr[i+1]>arr[i]){
            x=arr[i+1];
        }
    }

    cout<<x;
    return 0;
}