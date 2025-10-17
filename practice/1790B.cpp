#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,s,r;
        cin>>n>>s>>r;
        int value=r%(n-1);
        if(value==0){
            for(int i=0;i<n-1;i++){
                cout<<r/(n-1)<<" ";
            }
            cout<<s-r<<endl;
        }
        else {
            for(int i=0;i<value;i++){
               cout<<(r/(n-1))+1<<" ";
            }
            for(int i=value;i<n-1;i++){
                cout<<r/(n-1)<<" ";
            }
            cout<<s-r<<endl;
        }
    }
    return 0;
}