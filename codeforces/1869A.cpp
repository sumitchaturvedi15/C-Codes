#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<int>v(n);
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        int first_index=-1;
        int count_odd=0;
        for(int i=0;i<n;i++){
            if(v[i]%2==1){
                count_odd++;
                first_index=i;
            }
        }
        if(count_odd>0 && count_odd%2==1){
            v[first_index]=v[first_index]+1;
            cout<<1<<endl;
            cout<<1<<" "<<n<<endl;
        }
        else{
            cout<<0<<endl;
        }
    }
}