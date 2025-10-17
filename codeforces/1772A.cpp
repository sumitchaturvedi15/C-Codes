#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int x=s[0]+s[2]-96;
        cout<<x<<endl;
    }
    return 0;
}