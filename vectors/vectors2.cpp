#include<bits/stdc++.h>

using namespace std;
int main(){
    vector<int>a(5);
    cout<<"Enter array value : ";
   
    for(int i=0;i<a.size();i++){
         cin>>a[i];}
    int x;
    cout<<"Enter the number whose number of occurence to find : ";
    cin>>x;
    
    int ans=0;
    for(int i=0;i<a.size();i++){
        if(x==a[i]){
            ans+=1;
        }
    }
    cout<<ans;
    return 0;
}