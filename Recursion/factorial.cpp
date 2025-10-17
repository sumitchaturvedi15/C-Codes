#include<bits/stdc++.h>
using namespace std;
int fact(int n){
    if(n==1){
        return 1;
    }
    return n*fact(n-1);
}
int parametrised(int n,int ans){
    if(n==1){
        return ans;
    }
    return parametrised(n-1,ans*n);
}
int main(){
    int n;
    cin>>n;
    cout<<fact(n)<<" "<<parametrised(n,1);
}

