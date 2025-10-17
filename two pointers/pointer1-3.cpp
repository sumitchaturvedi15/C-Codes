#include<bits/stdc++.h>
using namespace std;

void sorted(vector<int>&a){
    int count=0;
    for(int ele:a){
        if(ele==0){
            count++;
        }
    }
    for(int i=0;i<a.size();i++){
        if(i<count){
            a[i]=0;
        }
        else{
            a[i]=1;
        }
    }
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<endl;
    }
}

int main(){
    vector<int>a;
    int n;
    cout<<"size of array : "<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        a.push_back(ele);
    }
    sorted(a);
    return 0;
}