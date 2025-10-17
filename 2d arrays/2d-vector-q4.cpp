#include<bits/stdc++.h>
using namespace std;

void result(vector<vector<int>>&v){
    int top=0,bottom=v.size()-1,left=0,right=v[0].size()-1;
    int direction=0;
    while(left<=right && top<=bottom){
        if(direction==0){
            for(int col=left;col<=right;col++){
                cout<<v[top][col]<<" ";
            }
            top++;
        }
        if(direction==1){
            for(int row=top;row<=bottom;row++){
                cout<<v[row][right]<<" ";
            }
            right--;
        }
        if(direction==2){
            for(int col=right;col>=left;col--){
                cout<<v[bottom][col]<<" ";   
            }
            bottom--;
        }
        if(direction==3){
            for(int row=bottom;row>=top;row--){
                cout<<v[left][row]<<" ";
            }
            left++;
        }
        direction= (direction+1)%4;

    }
}

int main(){
    int rows,column;
    cin>>rows>>column;
    vector<vector<int>>v;
    for(int i=0;i<rows;i++){
        vector<int>temp;
        for(int j=0;j<column;j++){
            int x;
            cin>>x;
            temp.push_back(x);
        }
        v.push_back(temp);
    }
    result(v);

}