#include<bits/stdc++.h>
using namespace std;

int main(){
    pair<int , int> p[3];
    int arr1[]={1,2,3};
    int arr2[]={4,5,6};

    for(int i=0;i<3;i++){
        p[i]={arr1[i],arr2[i]};
    }

    swap(p[0],p[2]);

    for(int i=0;i<3;i++){
        cout<<p[i].first<<" "<<p[i].second<<endl;
    }

}