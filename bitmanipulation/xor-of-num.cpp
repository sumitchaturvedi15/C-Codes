#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    if(n%4==1){
        cout<<1<<endl;
    }
    else if(n%4==2){
        cout<<n+1<<endl;
    }
    else if(n%4==3){
        cout<<0<<endl;
    }
    else{
        cout<<n<<endl;
    }
    cout<<"METHOD 2" <<endl;
    int xor1=0;
    for(int i=1;i<=n;i++){
        xor1=xor1^i;
    }
    cout<< xor1 <<endl;
    return 0;
}