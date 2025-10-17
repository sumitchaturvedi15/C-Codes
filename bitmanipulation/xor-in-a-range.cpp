#include<iostream>
using namespace std;

int main(){
    int n,l;
    cin>>n>>l;
    l=l-1;
    int lower=0;
    int higher=0;
    if(n%4==0){
        higher=n;
    }
    else if(n%4==1){
        higher=1;
    }
    else if(n%4==2){
        higher=n+1;
    }
    else if(n%4==3){
        higher=0;
    }
    if(l%4==0){
        lower=l;
    }
    else if(l%4==1){
        lower=1;
    }
    else if(l%4==2){
        lower=l+1;
    }
    else if(l%4==3){
        lower=0;
    }
    int ans=higher^lower;
    cout<<ans<<endl;
}