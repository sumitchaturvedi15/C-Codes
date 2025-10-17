#include<bits/stdc++.h>
using namespace std;

void printVec(vector<int>&v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int N;
    cin>>N;
    vector<vector<int>>v;
    while(N--){
        int n;
        cin>>n;
        vector<int>temp;
        for(int i=0;i<n;i++){
            int ele;
            cin>>ele;
            temp.push_back(ele);
        }
        v.push_back(temp);
    }
    for(int i=0;i<v.size();i++){
        printVec(v[i]);
    }
}