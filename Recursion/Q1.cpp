#include<bits/stdc++.h>
using namespace std;

int solve(int x){
    if(x<10 && x>0){
        return x;
    }
    return (x%10)+solve(x/10);
}

int main(){
    int n;
    cin>>n;
    int x=solve(n);
    cout<<x;
}