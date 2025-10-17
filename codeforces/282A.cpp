#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int x=0;
    while(n--){
        string s;
        cin>>s;
        
        if(s=="++x"){
            x+=1;
        }
        else if(s=="x++"){
            x+=1;
        }
        else if(s=="x--"){
            x+=-1;
        }
        else if(s=="--x"){
            x+=-1;
        }
    }
    cout<<x<<endl;
}