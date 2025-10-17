#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<string>v;
    for(int i=1;i<(1 << n);i++){

        string t="";
        for(int j=0;j<n;j++){
            if((1 << j) & i){
                t+=s[j];
            }
        }
        v.push_back(t);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
}