#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k; cin>>n>>k;
        string s;
        cin>>s;
        int value=0;
        for(int i=0;i<n;){
            if(s[i]=='B'){ 
                value++;
                i=i+k;
            }
            else{
                i++;
            }
        }
        cout<<value<<endl;
    }
    return 0;
}