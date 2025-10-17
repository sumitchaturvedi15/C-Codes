#include<iostream>
using namespace std;

int linearSearch(int arr[],int n,int key){
    int index=-1;
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            index=i;
           
        }
        else{
         
        }
    }
    return index;
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int key;
    cin>>key;
    cout<<linearSearch(arr,n,key)<<endl;
    return 0;
}
