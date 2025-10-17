#include<bits/stdc++.h>
using namespace std;
#define ll long long int
//subset of string

/*int subset(string x,string s){
    int ans=-1;
    for(int i=0;i<=6;i++){
       if(x.find(s)!=string::npos){
        ans=i;
        break;
       }
       x+=x;
    }
    return ans;
}*/


int main(){
    int t;
    cin>>t;
    while (t--)
    {
        ll n;
        bool flag = true;
        string s = "", s1 = "";
        vector<ll> v;
        cin >> n;
        for (ll i = 0; i < n; i++)
        {
            if (i & 1)
            {
                s += '.';
                s += '.';
                s1 += '#';
                s1 += '#';
            }
            else
            {
                s += '#';
                s += '#';
                s1 += '.';
                s1 += '.';
            }
        }
        for (ll i = 0; i < n; i++)
        {
            if (!(i & 1))
            {
                cout << s << endl;
                cout << s << endl;
            }
            else
            {
                cout << s1 << endl;
                cout << s1 << endl;
            }
        }

      
    }
    
}