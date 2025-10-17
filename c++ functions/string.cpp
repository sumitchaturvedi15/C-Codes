#include<iostream>
using namespace std;
string welcome(string name){
    return "Welcome "+ name;
}
int main(){
    string x=welcome("Sumit");
    cout<<x;
    return 0;
}