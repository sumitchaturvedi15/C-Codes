#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>a(6);
    for(int i=0;i<a.size();i++){
        cin>>a[i];
    }
    int x;
    cout<<"Number to see grater than : ";
    cin>>x;
    int ans=0;
    for(int i=0;i<a.size();i++ ){
        if(x<a[i]){
            ans+=1;
        }
    }
    cout<<ans;
    return 0;
}