#include<iostream>
using namespace std;
int  main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int a=0,b=0;
        for(int i=0;i<n;i++){
              if(s[i]=='A'){
                a=a+1;
              }
              else if(s[i]=='B'){
                b=b+1;
              }
        }
        if(a>b){
            cout<<"A"<<endl;
        }
        else if(b>a){
            cout<<"B"<<endl;
        }
    }
    return 0;
}