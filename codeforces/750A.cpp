#include<iostream>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    int time=240-k;
    int que=0;
    int product=0;
    for(int i=1;i<=n;i++){
        product=i*5+product;
        if(product<=time){
            que++;
        }
    }
    cout<<que<<endl;
}