#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
       string s="codeforces";
       char c;
       cin>>c;
       bool flag= false;
       for(int i=0;i<10;i++){
        if(s[i]==c){
            flag=true;
            break;
        }
      
       }
       if (flag)
       {
        cout<<"YES\n";
       }
       else
       {
         cout<<"NO\n";
       }
       
       
    }
    
   return 0;
}

