#include<bits/stdc++.h>
using namespace std;
#define ll long long int
vector<int>segment, lazy;
void buildTree(int i, int low, int high, vector<int>&v){
    if(low==high){
        segment[i]=v[low];
        return;
    }
    int mid=(low+high)>>1;
    buildTree(2*i+1,low,mid,v);
    buildTree(2*i+2,mid+1,high,v);
    segment[i]=segment[2*i+1]+segment[2*i+2];
    return;
}

void updateTree(int i, int low, int high, int l, int r, int val){
    if(lazy[i]!=0){
        segment[i]+=(low-high+1)*lazy[i];
        if(low!=high){
            lazy[2*i+1]+=lazy[i];
            lazy[2*i+2]+=lazy[i];
        }
        lazy[i]=0;
    }

    if(r<low || l>high) return;
    if(l>=low && r<=high){
        segment[i]+=(r-l+1)*val;
        if(low!=high){
            lazy[2*i+1]+=val;
            lazy[2*i+2]+=val;
        }
        return;
    }
    int mid=(low+high)>>1;
    updateTree(2*i+1,low,mid,l,r,val);
    updateTree(2*i+2,mid+1,high,l,r,val);
    segment[i]=segment[2*i+1]+segment[2*i+2];
    return;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        segment.resize(4*n), lazy.resize(4*n);
        buildTree(0,0,n-1,v);
    }
    return 0;
}