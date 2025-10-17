#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        char ch=97;
        for(int i=1;i<=8;i++){
            if(i==s[1]-48){
                
            }
            else{
                cout<<s[0]<<i<<endl;
            }
        }
        for(int i=1;i<=8;i++){
            if(ch==s[0]){

            }
            else{
                cout<<ch<<s[1]<<endl;
                
            }
            ch++;
        }
    }
    return 0;
}