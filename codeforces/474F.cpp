#include<bits/stdc++.h>
using namespace std;
#define ll long long int

struct Node{
    public:
    ll minVal;
    int cnt;
    ll gcd;
    Node(ll minVall=LLONG_MAX,ll cntt=0,ll gcdd=0){
        minVal=minVall;
        cnt=cntt;
        gcd=gcdd;
    }
};

Node merge(Node a, Node b){
    ll cnt1=a.cnt, cnt2=b.cnt;
    ll minv1=a.minVal, minv2=b.minVal;
    ll gcd1=a.gcd, gcd2=b.gcd;
    Node ans=Node(0,0,0);
    if(minv1==minv2){
        ans.cnt=cnt1+cnt2;
    }
    else{
        ll minv3=min(minv1,minv2);
        ans.cnt=(minv3==minv1)?cnt1:cnt2;
    }
    ans.minVal=min(minv1,minv2);
    ans.gcd=__gcd(gcd1,gcd2);
    return ans;
}

void buildTree(int i, int l, int r, vector<ll>&strength, Node segment[]){
    if(l==r){
        segment[i]=Node(strength[l],1,strength[l]);
        return;
    }
    int mid=l+(r-l)/2;
    buildTree(2*i+1,l,mid,strength,segment);
    buildTree(2*i+2,mid+1,r,strength,segment);
    segment[i]=merge(segment[2*i+1],segment[2*i+2]);
    return;
}

Node query(int i, int l, int r, int low, int high, Node segment[]){
    if(l>high || r<low) return Node();
    if(l>=low && r<=high){
          return segment[i];
    }
    int mid=l+(r-l)/2;
    Node left=query(2*i+1,l,mid,low,high,segment);
    Node right=query(2*i+2,mid+1,r,low,high,segment);
    return merge(left,right);
}

int main(){
    ll n;
    cin>>n;
    vector<ll>strength(n);
    for(int i=0;i<n;i++){
        cin>>strength[i];
    }
    Node segment[4*n];
    buildTree(0,0,n-1,strength,segment);
    ll t;
    cin>>t;
    while(t--){
        ll l,r;
        cin>>l>>r;
        l--,r--;
        Node ans=query(0,0,n-1,l,r,segment);
        ll cnt=(ans.gcd == ans.minVal)?ans.cnt:0;
        cout<<(r-l+1)-cnt<<endl;
    }
    return 0;
}