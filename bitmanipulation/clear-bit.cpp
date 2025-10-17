#include<iostream>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    n=n&~(1<<m);
    cout<<n;
}