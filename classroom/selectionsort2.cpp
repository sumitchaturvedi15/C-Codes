#include<iostream>
using namespace std;
int main(){
    int s,t;
    cin>>s;
    int arr[s];

    for(int i=0;i<s;i++){
       cin>>arr[i];
    }

    for(int i=0;i<(s);i++){
        for(int j=i+1;j<s;j++){
            if(arr[j]<arr[i]){
                t=arr[j];
                arr[j]=arr[i];
                arr[i]=t;
            }
        }
    }
    for(int i=0;i<s;i++){
        cout<<arr[i]<<endl;
    }
    
    return 0;

}