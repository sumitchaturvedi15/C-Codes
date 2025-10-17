#include<bits/stdc++.h>
using namespace std;

float area(float r){
    return 3.14*r*r;
}
float circum(float r){
    return 2*3.14*r;
}

int main(){
    int x;
    cout<<"Enter radius "<<endl;
    cin>>x;
    cout<<area(x)<<endl<<circum(x);
    return 0;
}