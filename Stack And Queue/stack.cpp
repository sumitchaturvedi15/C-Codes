#include<bits/stdc++.h>
using namespace std;

int main(){
    stack<int>s;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int n;
        cin>>n;
        s.push(n);
    }
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}