#include<iostream>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    if(n& (1<<m)){
        cout<<"SET\n";
    }
    else{
        cout<<"NO\n";
    }
}