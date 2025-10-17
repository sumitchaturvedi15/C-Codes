#include<iostream>
using namespace std;

int main(){
    int y;
    cin>>y;
    y=y+1;
    while(y<9000){if(y%10 == y%100 || y%10== y%1000 || y%10==y%10000 || y%100 == y%1000 || y%100== y%10000 || y%1000==y%10000 ){
        y++;
    }
    else{
        y=y;
    }
    }
    cout<<y<<endl;
}