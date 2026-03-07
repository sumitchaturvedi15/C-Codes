#include<bits/stdc++.h>
using namespace std;

struct Node{
public:
    int open, close, full;

    Node(int open1=0, int close1=0, int full1=0){
        open = open1;
        close = close1;
        full = full1;
    }
};


Node merge(Node left, Node right){

    int match = min(left.open, right.close);

    Node ans(0,0,0);

    ans.full  = left.full + right.full + match;
    ans.open  = left.open + right.open - match;
    ans.close = left.close + right.close - match;

    return ans;
}


void buildTree(int i, int low, int high, Node* segment, string &s){

    if(low == high){
        segment[i] = Node(s[low]=='(', s[low]==')', 0);
        return;
    }

    int mid = low + (high-low)/2;

    buildTree(2*i+1, low, mid, segment, s);
    buildTree(2*i+2, mid+1, high, segment, s);

    Node left  = segment[2*i+1];
    Node right = segment[2*i+2];

    segment[i] = merge(left, right);
    return;
}

Node query(int i, int low, int high, int l, int r, Node* segment){
    if(high<l || low>r){
        return Node(0,0,0);
    }
    if(low>=l && high<=r){
        return segment[i];
    }
    int mid=low+(high-low)/2;
    Node left=query(2*i+1,low,mid,l,r,segment);
    Node right=query(2*i+2,mid+1,high,l,r,segment);
    return merge(left,right);
}

int main(){
    string s;
    cin>>s;
    int n=s.size();
    Node segment[4*n];
    buildTree(0, 0, n-1, segment, s);
    int m;
    cin>>m;
    while(m--){
        int l,r;
        cin>>l>>r;
        l--,r--;
        Node ans=query(0,0,n-1,l,r, segment);
        cout<<2*ans.full<<endl;
    }
}