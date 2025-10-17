#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>a(7);
    for(int i=0;i<7;i++){
        cin>>a[i];
    }
    for(int i=0;i<7;i++){
        for(int j=i+1;j<7;j++){
         if(a[i]==a[j]){
            a[i]=0;
            a[j]=0;
         }
      }
    }
    for(int i=0;i<7;i++){
        if(a[i]!=0){
            cout<<a[i]<<endl;
        }
    }
    return 0;
}