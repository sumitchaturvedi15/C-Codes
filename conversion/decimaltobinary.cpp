#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int ans=0,power=1,parity;
    while(n>0){
        parity=n%2;
        ans=ans+(parity*power);
        power=power*10;
        n=n/2;
    }
    cout<<ans<<endl;
    return 0;
}