#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int enter,exit;
    int capacity_pass=0;int temp=0;
    for(int i=0;i<n;i++){
        cin>>exit>>enter;
        capacity_pass=enter-exit+capacity_pass;
        if(capacity_pass>temp){
            temp=capacity_pass;
        }
    }
    cout<<temp<<endl;
}