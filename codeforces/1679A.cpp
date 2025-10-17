#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        ll max_bus=0;
        ll min_bus=0;
        
        if(n%4==1 || n%4==3 || n<4){
            cout<<-1<<endl;
        }
        else{
            max_bus=n/4;
            min_bus=n/6;
            if(max_bus==0 || min_bus==0){
                max_bus=1;
                min_bus=1;
            }
            if((n%6==2 || n%6==4) && n>6 ){
                min_bus=min_bus+1;
            }
            cout<<min_bus<<" "<<max_bus<<endl;
        }
    }
}