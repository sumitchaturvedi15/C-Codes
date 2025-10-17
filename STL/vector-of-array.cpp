#include<bits/stdc++.h>
using namespace std;

void printVec(vector<int>&v){
    cout<<"Size: "<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int N;
    cin>>N;
    vector<int>v[N];
    for(int j=0;j<N;j++){
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            v[j].push_back(x);
        }
    }
    for(int i=0;i<N;i++){
        printVec(v[i]);
    }
}