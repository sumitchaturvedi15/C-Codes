#include<iostream>
using namespace std;

int main(){
    int i=1;
    while(i<10){
        if(i==2){
            continue;
        }
         i++;
        cout<<i<<endl;
      
    }
    return 0;
}