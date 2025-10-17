#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        if(s[0]=='a'){
            cout<<"Yes"<<endl;
        }
        else if(s[0]=='b' && s[1]=='a'){
            cout<<"Yes"<<endl;
        }
        else if(s[0]=='c' && s[2]=='a'){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
    }
    return 0;
}