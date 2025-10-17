#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
       ll a,b,c,d;
       cin>>a>>b>>c>>d;
        ll cnt12=a+b+c+d;
       
        if (cnt12==1||cnt12==2||cnt12==3)
        {
           cout<<"1";
        }
        else if (cnt12==4)
        {
           cout<<"2";
        }
        else
        {
            cout<<"0";
        }
        cout<<endl;
        
        
        
    }
}