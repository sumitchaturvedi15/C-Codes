#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    int max=INT8_MIN;
    for(int i=0;i<n;i++){
        cin>>v[i];
        if(v[i]>max){
            max=v[i];
        }
    }
    vector<int>ans(n);
    for(int i=0;i<n;i++){
        if(v[i]<max){
            ans[i]=max-v[i];
        }
        else{
            ans[i]=0;
        }
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=ans[i];
    }
    cout<<sum<<endl;
}