#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main()
{
    ll tst;
    cin >> tst;
    while (tst--)
    {
        ll n;
        cin >> n;
        vector<int> a1(n), a2(n);
        vector<int> temp1(n), temp2(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a1[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> a2[i];
        }
        temp1 = a1;
        temp2 = a2;
        sort(temp1.begin(), temp1.end());
        sort(temp2.begin(), temp2.end());

        if (temp1 != temp2)
        {
            cout << "Alice" << endl;
        }
        else
        {
            int l1 = 0, l2 = 0, r1 = n - 1, r2 = n - 1;
            bool ans = false;
            while (l1 < r1)
            {
                if ((a1[l1] != a2[l2] && a1[l1] != a2[r2]) || (a1[r1] != a2[l2] && a1[r1] != a2[r2]))
                {
                    ans = true;
                    break;
                }
                else if (a1[l1] == a2[l2])
                {
                    l1++;
                    l2++;
                }
                else if (a1[l1] == a2[r2])
                {
                    l1++;
                    r2--;
                }
                else if (a1[r1] == a2[l2])
                {
                    r1--;
                    l2++;
                }
                else if (a1[r1] == a2[r2])
                {
                    r1--;
                    r2--;
                }
            }
            if (ans)
            {
                cout << "Alice" << endl;
            }
            else
            {
                if (a1[l1] == a2[l2])
                {
                    cout << "Bob" << endl;
                }
                else
                {
                    cout << "Alice" << endl;
                }
            }
        }
    }
}