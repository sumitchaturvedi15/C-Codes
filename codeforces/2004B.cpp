#include<bits/stdc++.h>
using namespace std;

int main(){
     int tst;
     cin>>tst;
     while(tst--){
        int l1,r1,l2,r2;
        cin>>l1>>r1>>l2>>r2;
        if(l1>r2 || l2>r1){
            cout<<1<<endl;
        }
        else if(l1>l2 && r2>l1){
            cout<<(r2-l1)+2<<endl;
        }
        else if(l2>l1 && r1>l2){
            cout<<(r1-l2)+2<<endl;
        }
     }
}