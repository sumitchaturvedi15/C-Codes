#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin>>n;
        vector<int>nums(n+1,0);
        for(int i=1;i<=n;i++){
            cin>>nums[i];
        }
        vector<int>visited(n,0);
        bool ans=true;
        for(int i=1;i<=n;i++){
            if(visited[i-1]) continue;
            vector<int>temp;
            int j=i;
            while(j<=n && !visited[j-1]){
                visited[j-1]=1;
                temp.push_back(j);
                j*=2;
            }
            vector<int>curr;
            for(int ind=0;ind<temp.size();ind++){
                curr.push_back(nums[temp[ind]]);
            }
            sort(temp.begin(),temp.end());
            sort(curr.begin(),curr.end());
            for(int k=0;k<temp.size();k++){
                if(curr[k]!=temp[k]){
                    ans=false;
                    break;
                }
            }
            if(!ans) break;
        }
        if(ans){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}