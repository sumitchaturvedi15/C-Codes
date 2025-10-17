#include<iostream>
using namespace std;

int main(){
    string a,b;
    cin>>a>>b;
    int ans=0;
    int sum=0,tot=0;
    for(int i=0;i<a.size();i++){
        if(a[i]==b[i] || a[i]==b[i]+32 || a[i]==b[i]-32 ){
            
        }
        else if(b[i]>a[i]){
            sum=b[i]-a[i];
        }
        else{
            tot=a[i]-b[i];
        }
    }
    if(sum>tot){
        cout<<"-1"<<endl;
    }
    else if(tot>sum){
        cout<<"1"<<endl;
    }
    else{
        cout<<"0"<<endl;
    }
}