#include<bits/stdc++.h>
using namespace std;

void sort(vector<int>&v){
    int left=0;
    int rgt=v.size()-1;
    while(left<rgt){
        if(v[left]%2!=0 && v[rgt]%2==0){
            swap(v[left],v[rgt]);
            left++;
            rgt--;
        }
        if(v[left]%2==0){
            left++;
            
        }
        if(v[rgt]%2!=0){
            rgt--;
        }
    }
    return;
}

int main(){
    vector<int>v;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    sort(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}