#include<bits/stdc++.h>
using namespace std;
int lowerbound(vector<int>&v, int n, int target){
    int ans=n;
    int low=0, high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(v[mid]>=target){
            high=mid-1;
            ans=mid;
        }
        else low=mid+1;
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int target;
    cin>>target;
    cout<<lowerbound(v, n, target)<<"\nVia in built function \n";;
    int lb=lower_bound(v.begin(), v.end(), target)-v.begin();
    cout<<lb;
}