#include<bits/stdc++.h>
using namespace std;

int indexOfMaxOnes(vector<vector<int>>&v){
    int maxNumberOfOnes=INT16_MIN;
    int index=-1;
    int col=v[0].size();
    for(int i=0;i<v.size();i++){
        for(int j=0;j<v[i].size();j++){
           if(v[i][j]==1){
            int numberOfOnes=col-j;
            if(numberOfOnes>maxNumberOfOnes){
                maxNumberOfOnes=numberOfOnes;
                index=i;
            }
            break;
           }
        }
    }
    return index;
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>v;
    for(int i=0;i<n;i++){
        vector<int>temp;
        for(int j=0;j<m;j++){
            int ele;
            cin>>ele;
            temp.push_back(ele);
        }
        v.push_back(temp);
    }
    cout<<indexOfMaxOnes(v)<<endl;
}