#include<bits/stdc++.h>
using namespace std;

#define ll long long

vector<ll> segment;

void buildTree(int i, int l, int r, vector<ll>& nums){

    if(l==r){
        segment[i] = (nums[l] == l);
        return;
    }

    int mid = l + (r-l)/2;

    buildTree(2*i+1, l, mid, nums);
    buildTree(2*i+2, mid+1, r, nums);

    segment[i] = segment[2*i+1] + segment[2*i+2];
}

void updateTree(int i, int l, int r, int low, int high, ll val, vector<ll>& nums){

    if(l>high || r<low) return;

    if(segment[i]==0) return;

    if(l==r){
        if(nums[l]==l)
            nums[l] = val;

        segment[i] = (nums[l]==l);
        return;
    }

    int mid = l + (r-l)/2;

    updateTree(2*i+1, l, mid, low, high, val, nums);
    updateTree(2*i+2, mid+1, r, low, high, val, nums);

    segment[i] = segment[2*i+1] + segment[2*i+2];
}


int main(){

    ll n,m;
    cin>>n>>m;

    vector<ll> nums(n+1);

    for(int i=1;i<=n;i++)
        nums[i] = i;


    segment.resize(4*n);

    buildTree(0, 1, n, nums);


    while(m--){
        ll l,r,val;
        cin>>l>>r>>val;

        updateTree(0, 1, n, l, r, val, nums);
    }


    for(int i=1;i<=n;i++){
        if(nums[i]==i){
            nums[i]=0;
        }
        cout<<nums[i]<<" ";
    }
    return 0;
}
