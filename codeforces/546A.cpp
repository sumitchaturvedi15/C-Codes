#include<iostream>
using namespace std;

int main(){
    int k,n,w;
    cin>>k>>n>>w;
    int cost=0;
    for(int i=1;i<=w;i++){
        cost=cost+i*k;
    }
    int ans=0;
    if((n-cost)<0){
        ans=abs(n-cost);
    }
    else{

    }
    cout<<ans<<endl;
}