#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int product=1;
        
        int minindex=0;
        int min=INT16_MAX;
        for(int i=0;i<n;i++ ){
            if(v[i]<min){
                min=v[i];
                minindex=i;
            }
        }
        v[minindex]=v[minindex]+1;
        for(int i=0;i<n;i++){
            product=product*v[i];
        }
        cout<<product<<endl;

    }
    return 0;
}