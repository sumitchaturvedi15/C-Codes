#include<iostream>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int x=3;int ch=0;
        while(x--){string s;
        cin>>s;
        int total=s[0]+s[1]+s[2];
        
        if(total!=198){
         ch=198-total;
        }
        else{
 
        } }
        char chr=63+ch;
        cout<<chr<<endl;
    }
}