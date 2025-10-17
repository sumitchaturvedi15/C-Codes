#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int max=INT16_MIN;
        for(int i=0;i<n;i++){
            if(max<s[i]){
                max=s[i];
            }
        }
        cout<<max-96<<endl;
    }
    return 0;
}