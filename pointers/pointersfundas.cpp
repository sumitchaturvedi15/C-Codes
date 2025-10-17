#include<bits/stdc++.h>
using namespace std;

int main(){
    int x=15; float y=7.9;
    int *ptr=&x;
    float *ptr1=&y;
    cout<<&x<<" "<<ptr<<endl<<&y<<" "<<ptr1<<endl;
    cout<<*ptr<<" "<<*ptr1<<endl;
    *ptr=29;
    cout<<*ptr<<endl;
    cout<<ptr<<" "<<ptr+1<<endl;//allocation of next address will be according to type of the variable

    int arr[2]={5,10};
    int *pointer=&arr[0];
    cout<<pointer<<" "<<*pointer<<endl;
    cout<<*pointer++<<endl;
    cout<<pointer<<" "<<*pointer<<endl;
    *pointer--;
    cout<<(*pointer)++<<endl;
    cout<<arr[0]<<" "<<arr[1]<<endl;

    int arr2[2]={6,9};
    int *ptra=&arr2[0];
    cout<<*++ptra<<endl;
    *--ptra;
    cout<<++*ptra<<endl;
    cout<<arr2[0]<<" "<<arr2[1]<<endl;
    return 0;
}