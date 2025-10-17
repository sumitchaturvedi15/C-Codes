#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>a(6);
    for(int i=0;i<6;i++){
        cin>>a[i];
    }
    int x;
    cout<<"To sum find for : "<<endl;
    cin>>x;
    int ans=0;
    for(int i=0;i<6;i++){
        for(int j=i+1;j<6;j++){
            if((a[j]+a[i])==x){
                ans+=1;
            }
        }
    }
    cout<<ans;
    return 0;
}