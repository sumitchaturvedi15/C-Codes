#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>a(6);
    for(int i=0;i<6;i++){
        cin>>a[i];
    }
    int x;
    cout<<"Enter the value to find pairs of : "<<endl;
    cin>>x;
    int ans=0;

    for(int i=0;i<6;i++){
        for(int j=i+1;j<6;j++){
            for(int k=j+1;k<6;k++){
             if((a[i]+a[j]+a[k])==x){
                ans+=1;
             }
            }
        }
    }

    cout<<ans;
    return 0;
     

}