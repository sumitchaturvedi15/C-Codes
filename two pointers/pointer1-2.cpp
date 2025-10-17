#include<bits/stdc++.h>
using namespace std;

void sorted(vector<int>arr1, int size){
    int count=0;
    for(int i=0;i<size;i++){
        if(arr1[i]==0){
            count++;
        }
    }
    for(int i=0;i<size;i++){
        if(i<count){
            arr1[i]=0;
        }
        else{
            arr1[i]=1;
        }
    }
    for(int i=0;i<size;i++){
        cout<<arr1[i]<<endl;
    }
}

int main(){
    vector<int>a;
    int n;
    cout<<"Enter the size of array : "<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        a.push_back(ele);
    }

    sorted(a,a.size());

    return 0;

}