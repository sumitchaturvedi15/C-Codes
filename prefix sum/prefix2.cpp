#include<iostream>
#include<vector>
using namespace std;

void totalSum(vector<int>&v){
    int total=0;
    for(int i=0;i<v.size();i++){
        total+=v[i];
    }
    int prefixsum=0;
    bool ans=false;
    for(int i=0;i<v.size();i++){
        prefixsum=prefixsum+v[i];
        if((2*prefixsum)==total){
            ans=true;
            break;
        }
    }
    
    cout<<ans;

}

int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
    cin>>v[i];
    }
    totalSum(v);
    return 0;

}