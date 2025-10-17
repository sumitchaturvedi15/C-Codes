#include<bits/stdc++.h>
using namespace std;
int upperbound(int n, vector<int>&v, int target){
    int low=0, high=n-1;
    int ans=n;

    while(low<=high){
        int mid=(low+high)/2;
        if(v[mid]>target){
            ans=mid;
            high=mid-1;
        }
        else low=mid+1;
    }
}
int main(){
    int n;
    cin>>n;
    vector<int>v(n);

    for(int i=0;i<n;i++){
        cin>>v[i];
    }

    sort(v.begin(),v.end());
    int target;
    cin>>target;
    cout<<upperbound(n, v, target);
}