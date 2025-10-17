#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,s,r;
        cin>>n;
        cin>>s;
        cin>>r;
        vector<int>ans(n,1);
        ans[n-1]=s-r;
        int div=r/(n-1);
        int rem=r%(n-1);
        for(int i=0;i<n-1;i++){
            ans[i]=div;
        }
        for(int i=0;i<rem;i++){
            ans[i]=ans[i]+1;
        }
        for(int i=0;i<n;i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}