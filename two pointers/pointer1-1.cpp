#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>a={0,1,1,0,1,0};
    int leftptr=0, rgtptr=a.size()-1;
    while(leftptr<rgtptr){
        if(a[leftptr]>a[rgtptr]){
            swap(a[leftptr],a[rgtptr]);
            leftptr++;
            rgtptr--;
        }
        else if(a[leftptr]<a[rgtptr]){
            leftptr++;
            rgtptr--;
        }
        else if(a[leftptr]==a[rgtptr] && a[leftptr]==0){
            leftptr++;
        }
        else if(a[leftptr]==a[rgtptr] && a[leftptr]==1){
            rgtptr--;
        }

    }
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<endl;
    }
    return 0;
}