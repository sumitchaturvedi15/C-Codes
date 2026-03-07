#include<bits/stdc++.h>
using namespace std;
vector<int>segement(2*n);
void buildTree(int i, int left, int right){
    if(left==right){
        segment[left]=nums[r];
        return;
    }
    int mid=l+(r-l)/2;
    buildTree(2*i+1, l, mid);
    buildTree(2*i+2, mid+1, r);
    return;
}