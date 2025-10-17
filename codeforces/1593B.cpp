#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string n;
        cin >> n;
        ll ans = 0;
        for (ll i = n.size() - 1; i >= 0; i--)
        {
            if (n[i] == '0')
            {
                for (ll j = i - 1; j >= 0; j--)
                {
                    if (n[j] == '0' || n[j] == '5')
                    {
                        ans = n.size() - i - 1 + i - j - 1;
                        break;
                    }
                }
                break;
            }
            else if (n[i] == '5')
            {
                for (ll j = i - 1; j >= 0; j--)
                {
                    if (n[j] == '7' || n[j] == '2')
                    {
                        ans = n.size() - i - 1 + i - j - 1;
                        break;
                    }
                }
            }
        }
        cout << ans << endl;
    }
}