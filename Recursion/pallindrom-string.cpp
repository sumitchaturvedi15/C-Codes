#include<bits/stdc++.h>
using namespace std;

bool isPallindrome(string s, int i, int n){
    if(i>=n/2) return true;
    if(s[i]!=s[n-i-1]) return false;
    return isPallindrome(s,i+1,n);
}

int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    if(isPallindrome(s,0,n)) cout<<"Pallindrome\n";
    else cout<<"Not A Pallindrome\n";
}