#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    int n, m, k;
    cin>>n>>m>>k;
    vector<string>s;
    int temp=n;

    while(temp--){
        string x;
        cin>>x;
        s.push_back(x);
    }

    if(k%2==1){
        cout<<"IMPOSSIBLE"<<endl;
        return;
    }
    int ii=-1, jj=-1;
    for(int i=0;i<n;i++){
        bool flag=false;
        for(int j=0;j<m;j++){
            if(s[i][j]=='X'){
                ii=i,jj=j;
                flag=true;
                break;
            }
        }
        if(flag) break;
    }
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
    pq.push({0,{ii,jj}});
    vector<vector<int>>dis(n,vector<int>(m,INT_MAX));
    dis[ii][jj]=0;
    vector<vector<int>>dir={{-1,0},{0,1},{1,0},{0,-1}};
    while(!pq.empty()){
        int d=pq.top().first;
        int x=pq.top().second.first, y=pq.top().second.second;
        pq.pop();
        if(d>dis[x][y]){
            continue;
        }
        for(int t=0;t<4;t++){
            int xx=x+dir[t][0], yy=y+dir[t][1];
            if(xx>=0 && xx<n && yy>=0 && yy<m && s[xx][yy]=='.' && dis[x][y]+1<dis[xx][yy]){
                dis[xx][yy]=dis[x][y]+1;
                pq.push({dis[xx][yy],{xx,yy}});
            }
        }
    }
    vector<char>move={'U','R','D','L'};
    string ans="";
    int x=ii, y=jj;
    while(k>0){
        bool flag=false;
        if(x+1>=0 && x+1<n && s[x+1][y]!='*' && dis[x+1][y]<k){
            ans+='D';
            flag=true;
            x=x+1;
        }
        else if(y-1>=0 && y-1<m && s[x][y-1]!='*' && dis[x][y-1]<k){
            ans+='L';
            flag=true;
            y=y-1;
        }
        else if(y+1>=0 && y+1<m && s[x][y+1]!='*' && dis[x][y+1]<k){
            ans+='R';
            flag=true;
            y=y+1;
        }
        else if(x-1>=0 && x-1<n && s[x-1][y]!='*' && dis[x-1][y]<k){
            ans+='U';
            flag=true;
            x=x-1;
        }
        if(!flag){
            cout<<"IMPOSSIBLE"<<endl;
            return;
        }
        k--;
    }

    cout<<ans<<endl;
    return;
}

int main(){
    solve();
    return 0;
}