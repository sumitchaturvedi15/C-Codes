#include <iostream>
using namespace std;

bool isOdd(int x){
    if(x%2==0){
        return false;
    }
    else{
        return true;
    }
}

int main(){
    int a ,b;
    cout<<"enter a and b";
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        if(isOdd(i)){
            cout<<i<<" ";
        }
    }
    return 0;
}