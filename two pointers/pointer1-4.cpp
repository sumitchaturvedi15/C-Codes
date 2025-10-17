#include<bits/stdc++.h>
using namespace std;

void sort(vector<int>&a){
    int leftptr=0;
    int rgtptr=a.size()-1;
    while(leftptr<rgtptr){
        if(a[leftptr]==1 && a[rgtptr]==0){
            swap(a[leftptr],a[rgtptr]);
        }
        if(a[leftptr]==0){
            leftptr++;
        }
        if(a[rgtptr]==1){
            rgtptr--;
        }
    }
    return;
}

int main(){
    vector<int>a;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        a.push_back(ele);
    }
    sort(a);
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    return 0;
}