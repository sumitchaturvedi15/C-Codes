#include<bits/stdc++.h>
using namespace std;
#define ll long long int

vector<int>segment;
vector<int>lazy;


void updateTree(int i, int l, int r, int low, int high, int idx){
    if(lazy[i]!=0){
        segment[i]=lazy[i];
        if(l!=r){
            lazy[2*i+1]=lazy[i];
            lazy[2*i+2]=lazy[i];
        }
        lazy[i]=0;
    }
    if(l>high || r<low) return;
    if(l>=low && r<=high){
        segment[i]=idx;
        if(l!=r){
            lazy[2*i+1]=idx;
            lazy[2*i+2]=idx;
        }
        return;
    }
    int mid=l+(r-l)/2;
    updateTree(2*i+1,l,mid,low,high,idx);
    updateTree(2*i+2,mid+1,r,low,high,idx);
    return;
}

int queryTree(int i, int l, int r, int idx){
    if(lazy[i]!=0){
        segment[i]=lazy[i];
        if(l!=r){
            lazy[2*i+1]=lazy[i];
            lazy[2*i+2]=lazy[i];
        }
        lazy[i]=0;
    }
    if(l==r){
        return segment[i];
    }
    int mid=l+(r-l)/2;
    if(idx<=mid){
        return queryTree(2*i+1,l,mid,idx);
    }
    else return queryTree(2*i+2,mid+1,r,idx);
    // return segment[i];
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    vector<vector<int>>query;
    segment.resize(4*n,0);
    lazy.resize(4*n,0);
    for(int q=1;q<=m;q++){
        int t;
        cin>>t;
        if(t==1){
            int x,y,k;
            cin>>x>>y>>k;
            x--,y--;
            query.push_back({x,y,k});
            updateTree(0,0,n-1,y,y+k-1,q);
        }
        else{
            query.push_back({0});
            int x;
            cin>>x;
            x--;
            int queryNumber=queryTree(0,0,n-1,x);
            if(queryNumber==0){
                cout<<b[x]<<endl;
            }
            else{
                queryNumber--;
                auto vec=query[queryNumber];
                int src=vec[0], dest=vec[1];
                int dx=x-dest;
                cout<<a[src+dx]<<endl;
            }
        }
    }
    return 0;
}