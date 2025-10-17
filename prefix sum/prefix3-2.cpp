#include<iostream>
#include<vector>
using namespace std;

void sumOf(int &query,vector<int>&v){
     while(query--){
        int l,r;
        cout<<"Enter l and r";
        cin>>l>>r;
        int prefix=0,prefixl=0;

        for(int i=0;i<r;i++){
            prefix+=v[i];
        }
        for(int i=0;i<l-1;i++){
            prefixl+=v[i];
        }
        cout<<prefix-prefixl<<endl;
     }
     return;
}

int main(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    int query;
    cout<<"Enter number of query : ";
    cin>>query;
    sumOf(query,v);
    return 0;


}