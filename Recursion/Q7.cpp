#include<bits/stdc++.h>
using namespace std;

bool fun(int n, int *temp){
    if(n>=0 && n<=9){
        int last=*temp%10;
        *temp/=10;
        return n==last;
    }
    bool ans=(fun(n/10, temp) && (n%10)==(*temp%10));
    *temp/=10;
    return ans;
}

int main(){
    int n;
    cin>>n;
    int addd=n;
    int *temp=&addd;
    cout<<fun(n,temp)<<endl;
    return 0;
}