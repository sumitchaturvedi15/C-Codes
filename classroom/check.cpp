#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={1,1,0,0,1,0,1,0},c;
    for(int i=0;i<8;i++){
      for(int j=7;j>=0;j--){
        if(arr[i]>arr[j]){
           c=arr[j];
           arr[j]=arr[i];
           arr[i]=c; 
        }
      }
    }
    for(int i=7;i>0;i--){
      for(int j=i-1;j>=0;j--){
        if(arr[i]<arr[j]){
          c=arr[i];
          arr[i]=arr[j];
          arr[j]=c;
        }
      }
    }
    for(int i=0;i<8;i++){
      cout<<arr[i];
    }
    return 0;
}