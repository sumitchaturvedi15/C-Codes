#include<bits/stdc++.h>
using namespace std;


int main(){
    vector<int>arr={2,4,6,8,8,8,11,13};
    int low=-1, high=-1;
    for(int i=0;i<8;i++){
        if(arr[i]==8){
            low=i;
            break;
        }
    }
    reverse(arr.begin(),arr.end());
    for(int i=0;i<8;i++){
        if(arr[i]==8){
            high=i;
            break;
        }
    }
    cout<<low<<" "<<7-high;
}