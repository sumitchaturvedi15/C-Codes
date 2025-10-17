#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        vector<int>v(n,0);
        int indexS=-1;
        int countS=count(s.begin(),s.end(),'s');
        int countP=count(s.begin(),s.end(),'p');
        
        for(int i=0;i<n;i++){
            if(s[i]=='s'){
                indexS=i;
            }
        }
        int value=1;
        for(int i=indexS;i<n;i++){
            v[i]=value;
            value++;
        }
        for(int i=0;i<indexS;i++){
            v[i]=value;
            value++;
        }
        if(countS==0 || countP==0){
            cout<<"YES"<<endl;
        }
        else{
            bool flag=true;
            for(int i=0;i<n;i++){
                if(s[i]=='s'){
                    for(int j=i;j<n;j++){
                        if(v[j]>n-i){
                            flag=false;
                            break;
                        }
                    }
                }
                if(s[i]=='p'){
                    for(int j=0;j<=i;j++){
                        if(v[j]>i+1){
                            flag=false;
                            break;
                        }
                    }
                }
            }
            if(flag){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
    }
}