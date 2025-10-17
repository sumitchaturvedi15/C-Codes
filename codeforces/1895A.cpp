#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int x,y,k;
        cin>>x>>y>>k;
        //x: chest location y:key location k: maximum time of picking up chest
        int answer=0;
        int pickup=x+k;
    
        if(x>=y){
           answer=x;
        }
        else if(k>=(y-x)){
            answer=y;
        }
        else if(y>x){
           answer=pickup+2*(y-pickup);
        }
        cout<<answer<<endl;
    }
    return 0;
}