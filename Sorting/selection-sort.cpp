#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n-1;i++){
        int min_index=i;
        for (int j = i+1; j < n; j++)
        {
            if(arr[j]<arr[min_index]){
                min_index=j;
            }
        }
        if(min_index!=i){
            swap(arr[min_index],arr[i]);
        }
    }
    for(auto value:arr){
        cout<<value<<" ";
    }
    cout<<endl;
    return 0;
}