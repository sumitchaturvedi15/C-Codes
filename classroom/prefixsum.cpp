#include<iostream>
using namespace std;
int main(){
    int arr[]={5,4,1,2,3};
    int c=0;
    for(int i=0;i<5;i++){
     c=c+arr[i];
     arr[i]=c;
    }
    for(int i=0;i<5;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
    
}