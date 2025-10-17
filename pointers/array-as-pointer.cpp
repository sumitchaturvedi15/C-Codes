#include<bits/stdc++.h>
using namespace std;

void process(int *add, int n){
    for(int i=0;i<n;i++){
        cout<<*add+i<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[3]={1,3,5};
    int *ptr=&arr[0];
    cout<<ptr<<" "<<arr<<endl;
    cout<<*ptr<<" "<<*arr<<endl;
    cout<<*(arr+0)<<" "<<*arr+1<<" "<<*arr+2<<endl;
    for(int i=0;i<3;i++){
        cout<<*arr+i<<" ";
    }
    cout<<endl;

    process(arr,3);
    return 0;
}