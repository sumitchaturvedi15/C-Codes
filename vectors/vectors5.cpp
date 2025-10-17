#include<iostream>
#include<vector>
using namespace std;

bool even(int x){
    if(x%2==0){
        return true;
    }
    else{
        return false;
    }
}

bool odd(int x){
    if(x%2!=0){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    vector<int>a(6);
    for(int i=0;i<a.size();i++){
        cin>>a[i];
    }
    int sum=0;
    for(int i=0;i<a.size();i++){
        if(even(i)){
         sum=sum+a[i];
        }
        else if(odd(i)){
         sum=sum-a[i];
        }
    }
    cout<<sum;
    return 0;

}