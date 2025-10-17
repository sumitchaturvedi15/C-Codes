#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter length of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter values of arr: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"Enter number to insert: ";
    cin>>x;
    int y;
    cout<<"Enter position on which to add: ";
    cin>>y;
    y=y-1;
    for(int i=n-1;i>y-1;i--){
        arr[i+1]=arr[i];
    }
    n=n+1;
    arr[y]=x;
    if(y>n){
        cout<<"Element can't be added.";
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }

    return 0;
}