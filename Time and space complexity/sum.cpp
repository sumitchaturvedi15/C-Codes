#include<iostream>
using namespace std;

int main(){
    int x=10,y=1000000;
    int n=y-x+1;
    int a=x;
    int sum=(n/2)*(2*a+(n-1));
    cout<<sum;
}