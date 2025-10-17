#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int temp;
    int arr[100];
    int n;
    cout<<"ener the size of array "<<endl;
    cin>>n;
    cout<<"enter the element array "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
      for(int j=i+1;j<n;j++){
        if(arr[j]<arr[i]){
            temp =arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
      }
    }
   cout<<"sorted array is "<<endl;
     for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
     }
   
    return 0;
}