#include<iostream>
using namespace std;

int main(){
    int arr[]={2,3,1,5,3,2,5};
    int ans=arr[0];
    for(int i=1;i<7;i++){
        ans=ans^arr[i];
    }
    cout<<ans;
}