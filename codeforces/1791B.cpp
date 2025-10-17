#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int y=0,x=0;
        bool ans=false;
        for(int i=0;i<n;i++){
            if(s[i]=='U'){
                y++;
            }
            else if(s[i]=='D'){
                y--;
            }
            else if(s[i]=='R'){
                x++;
            }
            else if(s[i]=='L'){
                x--;
            }
            if(x==1 && y==1){
                ans = true;
            }
        }
        if(ans){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}