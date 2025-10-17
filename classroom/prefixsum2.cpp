#include<iostream>
using namespace std;
int main() {
    int arr[]={1,2,3,4,2,4,4},t=0,c=0,s=0;
    for(int i=0;i<7;i++){
        t=t+arr[i];
        }
    for(int i=0;i<7;i++){
        c=c+arr[i];
        s=t-c;
        if(s==c){
            cout<<"Yes";
        }
        }
        
    return 0;
}