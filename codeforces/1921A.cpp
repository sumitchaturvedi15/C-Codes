#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int x1,y1,x2,y2,x3,y3,x4,y4;
        cin>>x1>>y1>>x2>>y2>>x3>>y3>>x4>>y4;
        int ans=0;
        if(x1!=x2){
            ans=abs(x1-x2);
            ans=ans*ans;
        }
        else if(x1!=x3){
            ans=abs(x1-x3);
            ans=ans*ans;
        }
        else if(x1!=x4){
            ans=abs(x1-x4);
            ans=ans*ans;
        }
        cout<<ans<<endl;
    }
}