#include<bits/stdc++.h>
using namespace std;

int largestElementIndex(int array[],int size){
    int max=INT_MIN;
    int index=-1;
    for(int i=0;i<size;i++){
        if(array[i]>max){
            max=array[i];
            index=i;
        }
    }
    return index;
}

int main(){
  int arr[]={1,2,3,4,6,6};
  int cindex=largestElementIndex(arr,6);

  int largestelement=arr[cindex];
  arr[cindex]=0;
   

   for(int i=0;i<6;i++){
    if(arr[i]==largestelement){
        arr[i]=0;
    }
   }

  int dindex=largestElementIndex(arr,6);
  cout<<arr[dindex];
  return 0;
}