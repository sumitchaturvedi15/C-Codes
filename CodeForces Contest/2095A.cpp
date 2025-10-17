#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll k1,k2,q1,q2,ki1,ki2;
        cin>>k1>>k2>>ki1>>ki2>>q1>>q2;
        set<pair<int,int>>king,queen;
        vector<vector<int>>dir{{1,1},{1,-1},{-1,1},{-1,-1}};
        for(int i=0;i<4;i++){
            int nki=ki1+(k1*dir[i][0]), nky=ki2+(k2*dir[i][1]);
            int nki1=ki1+(k2*dir[i][0]), nky1=ki2+(k1*dir[i][1]);
            king.insert({nki,nky});
            king.insert({nki1,nky1});
        }
        for(int i=0;i<4;i++){
            int nki=q1+(k1*dir[i][0]), nky=q2+(k2*dir[i][1]);
            int nki1=q1+(k2*dir[i][0]), nky1=q2+(k1*dir[i][1]);
            queen.insert({nki,nky});
            queen.insert({nki1,nky1});
        }
        ll cnt=0;
        for(auto it:king){
            if(queen.find(it)!=queen.end()){
                cnt++;
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}