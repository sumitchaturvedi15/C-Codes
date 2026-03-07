#include<bits/stdc++.h>
using namespace std;
#define ll long long int
vector<ll>leftsegment,rightsegment;

ll query(int i, int l, int r, int low, int high, vector<ll>&segment){
    if(l>high || r<low) return 0;
    if(l>=low && r<=high) return segment[i];
    int mid=l+(r-l)/2;
    ll left=query(2*i+1,l,mid,low,high,segment);
    ll right=query(2*i+2,mid+1,r,low,high,segment);
    return left+right;
}

void buildTree(int i, int l, int r){
    if(l==r){
        rightsegment[i]=1;
        return;
    }
    int mid=l+(r-l)/2;
    buildTree(2*i+1,l,mid);
    buildTree(2*i+2,mid+1,r);
    rightsegment[i]=rightsegment[2*i+1]+rightsegment[2*i+2];
    return;
}

void update(int i, int l, int r, int idx, bool flag, vector<ll>&segment){
    if(l==r){
        if(flag){
            segment[i]+=1;
        }
        else{
            segment[i]-=1;
        }
        return;
    }
    int mid=l+(r-l)/2;
    if(idx<=mid){
        update(2*i+1,l,mid,idx,flag,segment);
    }
    else{
        update(2*i+2,mid+1,r,idx,flag,segment);
    }
    segment[i]=segment[2*i+1]+segment[2*i+2];
    return;
}

int main(){
    ll n;
    cin>>n;
    vector<ll>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    vector<pair<ll,ll>>v;
    for(int i=0;i<n;i++){
        v.push_back({nums[i],i});
    }
    sort(v.begin(),v.end());
    leftsegment.assign(4*n,0);
    rightsegment.resize(4*n);
    buildTree(0,0,n-1);
    ll ans=0;
    for(int i=0;i<n;i++){
        ll curr=nums[i];
        int currIdx=lower_bound(v.begin(),v.end(),make_pair(curr,(ll)i))-v.begin();
        int leftIdx=upper_bound(v.begin(),v.end(),make_pair(curr,(ll)1e18))-v.begin();
        int rightIdx=lower_bound(v.begin(),v.end(),make_pair(curr,(ll)-1e18))-v.begin();
        update(0,0,n-1,currIdx,false,rightsegment);
        ans+=(query(0,0,n-1,leftIdx,n-1,leftsegment))*(query(0,0,n-1,0,rightIdx-1,rightsegment));
        update(0,0,n-1,currIdx,true,leftsegment);
    }
    cout<<ans<<endl;
    return 0;
}