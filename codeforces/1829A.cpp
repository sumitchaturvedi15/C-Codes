#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        string v="codeforces";
        int value=0;
         for (int i = 0; i < 10; i++)
         {
            if(s[i]!=v[i]){
                value=value+1;
            }
         }
         cout<<value<<endl;
    }
    return 0;
}