#include<bits/stdc++.h>
using namespace std;

int index(vector<vector<int>>&v){
    int indexOfOne=INT16_MAX;
    int ans=0;
    for(int i=0;i<v.size();i++){
        for(int j=0;j<v[i].size();j++){
            if(v[i][j]==1){
               int tempIndex=j;
               if(tempIndex<indexOfOne){
                indexOfOne=tempIndex;
                ans=i;
               }
               break;
            }
        }
    }
    return ans;
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>v;
    while(n--){
       vector<int>temp;
       for(int i=0;i<m;i++){
        int x;
        cin>>x;
        temp.push_back(x);
       }
       v.push_back(temp);
    }
    cout<<index(v)<<endl;
}