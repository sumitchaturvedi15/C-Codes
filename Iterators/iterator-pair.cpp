#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<pair<int,int>>v={{1,2},{2,3},{3,4}};
    vector<pair<int,int>>::iterator it;
    for(it=v.begin();it!=v.end();it++){
        cout<<(*it).first<<" "<<(*it).second<<endl;
    }
    cout<<endl;
    for(it=v.begin();it!=v.end();it++){
        cout<<it->first<<" "<<it->second<<endl;
    }
    /*range based loop*/
    for(pair<int,int>value:v){
        cout<<value.first<<" "<<value.second<<endl;
    }
}