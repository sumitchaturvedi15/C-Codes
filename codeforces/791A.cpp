#include<iostream>
using namespace std;

int main(){
    int limak_weight,bob_weight;
    cin>>limak_weight>>bob_weight;
    int count=0;
    while(limak_weight<=bob_weight){
        limak_weight=3*limak_weight;
        bob_weight=2*bob_weight;
        count++;
    }
    cout<<count<<endl;
}