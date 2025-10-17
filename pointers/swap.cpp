#include<iostream>
using namespace std;

int main(){
    int x=10,y=20;
    int *ptr=&x, *ptr1=&y;
    int temp=*ptr1;
    *ptr1=*ptr;
    *ptr=temp;
    cout<<x<<" "<<y;
    return 0;
}