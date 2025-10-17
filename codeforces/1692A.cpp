#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int count=0;
        int diff=a-b;
        int diff1=a-c;
        int diff2=a-d;
        
        if(diff<0){
            count++;
        }
        if(diff1<0){
            count++;
        }
        if(diff2<0){
            count++;
        }
        cout<<count<<endl;
    }
}