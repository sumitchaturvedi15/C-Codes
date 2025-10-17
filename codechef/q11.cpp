#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        if(n%2==0){
            n=sqrt(n);
            if(n%2==0){
                cout<<n/2<<endl;
            }
            else{
                cout<<(n-1)/2<<endl;
            }
        }
        else if(n%2==1 && n==1){
            cout<<1<<endl;
        }
        else{
            int a=sqrt(n);
            if(n%2==0){
                cout<<(a/2)-1<<endl;
            }
            else{
                cout<<(a-1)/2<<endl;
            }
        }
    }
}