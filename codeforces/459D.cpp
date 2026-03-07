#include<bits/stdc++.h>
using namespace std;
#define ll long long int

vector<ll>segment;

void update(int i, int l, int r, int idx){
    if(l==r){
        segment[i]+=1;
        return;
    }
    int mid=l+(r-l)/2;
    if(idx<=mid){
        update(2*i+1,l,mid,idx);
    }
    else{
        update(2*i+2,mid+1,r,idx);
    }
    segment[i]=segment[2*i+1]+segment[2*i+2];
    return;
}

ll query(int i, int l, int r, int low, int high){
    if(l>high || r<low) return 0;
    if(l>=low && r<=high) return segment[i];
    int mid=l+(r-l)/2;
    ll left=query(2*i+1,l,mid,low,high);
    ll right=query(2*i+2,mid+1,r,low,high);
    return left+right;
}

int main(){
    ll n;
    cin>>n;
    vector<ll>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    unordered_map<ll,ll>mpp;
    vector<ll>pre(n),suff(n);
    for(int i=0;i<n;i++){
        mpp[nums[i]]++;
        pre[i]=mpp[nums[i]];
    }
    mpp.clear();
    for(int i=n-1;i>=0;i--){
        mpp[nums[i]]++;
        suff[i]=mpp[nums[i]];
    }
    vector<pair<ll,ll>>v;
    for(int i=0;i<n;i++){
        v.push_back({pre[i],i});
    }
    sort(v.begin(),v.end());
    segment.assign(4*n,0);
    ll ans=0;
    for(int i=0;i<n;i++){
        ll curr=suff[i];
        ll idx=upper_bound(v.begin(),v.end(),make_pair(curr,(ll)1e18))-v.begin();
        if(idx<n){
            ans+=query(0,0,n-1,idx,n-1);
        }
        int updateIdx=lower_bound(v.begin(),v.end(),make_pair(pre[i],(ll)i))-v.begin();
        update(0,0,n-1,updateIdx);
    }
    cout<<ans<<endl;
    return 0;
}