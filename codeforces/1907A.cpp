#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        char ans=s[0];
        int value=s[1]-48;
        for(int i=0;i<8;i++){
            if(i!=value-1){
                cout<<ans<<i+1<<endl;            }
        }
        char arr[8]={'a','b','c','d','e','f','g','h'};
        for(int i=0;i<8;i++){
            if(arr[i]!=ans){
                cout<<arr[i]<<value<<endl;
            }
        }
    }
    return 0;
}