#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>a(5);
    for(int i=0;i<a.size();i++){
        cin>>a[i];
    }
    int b=a[0];
    for(int i=1; i<a.size();i++){
        if(a[i]>b){
            b=i;
        }
    }
    a[b]=0;
    int c=a[0];
    for(int i=1; i<a.size();i++){
        if(a[i]>c){
            c=a[i];
        }
    }
    cout<<c;
    return 0;
}