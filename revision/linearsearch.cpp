#include<iostream>
using namespace std;
int main(){
    int arr[]={10,20,30,40,50};
    int n;
    cin>>n;
    int ans=-1;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        if(arr[i]==n){
           ans=(i+1);
           break;
        }
    }
    cout<<ans;
    return 0;
}