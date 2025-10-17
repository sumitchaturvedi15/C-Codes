#include<iostream>
using namespace std;

int main(){
    int n;
    int m;
    cin>>n>>m;
    n=n|(1<<m);
    cout<<n;
}