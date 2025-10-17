#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    queue<string>q;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        q.push(s);
    }
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
}