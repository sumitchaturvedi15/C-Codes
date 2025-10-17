#include<bits/stdc++.h>
using namespace std;

string fun(string &s, int index, int n){
    if(index==n){
        return "";
    }
    string x="";
    x+=s[index];
    return ((s[index]=='a')? "":x) + fun(s,index+1,n);
}

int main(){
    string s;
    cin>>s;
    int n=s.size();
    cout<<fun(s,0,n)<<endl;
    return 0;
}