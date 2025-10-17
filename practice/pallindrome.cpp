#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    string s= to_string(n);
    string s2=""+s;
    
    reverse(s2.begin(),s2.end());
    if(s==s2){
        cout<<"Pallindrome\n";
    }
    else{
        cout<<"NOT\n";
    }
    return 0;
}