#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int total_plus=0;
        for(long long i=0;i<n;i++){
            if(s[i]=='+'){
              total_plus++;
            }
            else{

            }
        }
        int total_minus=n-total_plus;
        cout<<abs(total_minus-total_plus)<<endl;
    }
}