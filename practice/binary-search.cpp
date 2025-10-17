#include<iostream>
using namespace std;


int binarySearch(int arr[],int n, int key){
    int start=0;int end=n;
    while(start<=end){
        int average=(start+end)/2;
        if(arr[average]>key){
            end=average-1;
        }
        else if(arr[average]<key){
            start=average+1;
        }
        else if(arr[average]==key){
            return average;
        }
    }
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
    cout<<binarySearch(arr,n,key)<<endl;
    return 0;
}