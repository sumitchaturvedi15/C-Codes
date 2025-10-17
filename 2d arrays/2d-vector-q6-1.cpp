#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;

    vector<vector<int>>v;
    while(n--){
        vector<int>temp(m);
        for(int i=0;i<m;i++){
            cin>>temp[i];
        }
        v.push_back(temp);
    }

    cout<<"ENTER COORDINATES X1,Y1 & X2,Y2: "<<endl;
    int x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;
    int sum=0;
    for(int i=y1;i<=y2;i++){
        for(int j=x1;j<=x2;j++){
            sum+=v[i][j];
        }
    }
    cout<<sum<<endl;
}