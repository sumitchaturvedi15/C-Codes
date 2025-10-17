#include<bits/stdc++.h>
using namespace std;

void square(vector<int>&v){
    vector<int>ans;
    int left=0;
    int rgt=v.size()-1;
    while(left<rgt){
        if(abs(v[left])<abs(v[rgt])){
            ans.push_back(v[rgt]*v[rgt]);
            rgt--;
        }
        else{
            ans.push_back(v[left]*v[left]);
            left++;
        }
    }
    reverse(ans.begin(),ans.end());
    for(int i=0;i<v.size();i++){
        cout<<ans[i]<<"  ";
    }
    return;
}

int main(){
    vector<int>v;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    square(v);
    return 0;
} 