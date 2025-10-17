#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n;
    cin>>n;
    vector<long long>ahuja(n);
    for(int i=0;i<n;i++){
        cin>>ahuja[i];
        if(ahuja[i]<0){
            ahuja[i]=abs(ahuja[i]);
        }
    }
    long long min_num=INT32_MAX;
    for(int i=0;i<n;i++){
        if(ahuja[i]<min_num){
            min_num=ahuja[i];
        }
    }
    cout<<min_num;
}