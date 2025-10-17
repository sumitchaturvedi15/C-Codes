#include <bits/stdc++.h>
using namespace std;
#define ll long long int
// subset of string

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

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> v(n);
        ll count = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            if (v[i] == 1)
            {
                count++;
            }
        }
        if (count > 0)
        {
            if (count & 1)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
            }
        }

        else
        {
            int copies = 0;
            sort(v.begin(), v.end());
            int copy = v[0];int no_copies = n - copies;
            for (int i = 1; i < n; i++)
            {
                if (v[i] == copy)
                {
                    copies++;
                }
            }
            if (copies == 0)
            {
                cout << "YES\n";
            }
            
            else
            {
                if (no_copies >= copies)
                {
                    cout << "YES\n";
                }
                else
                {
                    cout << "NO\n";
                }
            }
        }
    }
}