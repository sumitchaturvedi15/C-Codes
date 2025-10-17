#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        int arr[n+2];
        arr[0]=1;
        arr[n+1]=1;
        for(int i=1;i<n+1;i++){
            cin>>arr[i];
        }
        vector<int>v;
        for(int i=0;i<n+2;i++){
            if(arr[i]==1){
                v.push_back(i);
            }
        }
        int max=0;
        int ans=-1;
        for(int i=1;i<v.size();i++){
            max=v[i]-v[i-1];
            if(max>ans){
                ans=max;
            }
        }
        cout<<ans-1<<endl;
    }
    
    return 0;
}