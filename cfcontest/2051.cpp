#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n),b(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        int que1=0,que2=0;
        for(int i=0;i<n-1;i++){
            if(a[i]>b[i+1]){
                que1+=a[i];
                que2+=b[i+1];
            }
        }
        que1+=a[n-1];
        cout<<que1-que2<<endl;
    }
}