#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        int count_1 = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            if (a[i] == 1)
            {
                count_1++;
            }
        }
        int negative_count = n - count_1;
        if (count_1 >= negative_count)
        {
            if (negative_count % 2 == 0)
            {
                cout << 0 << endl;
            }
            else
            {
                cout << 1 << endl;
            }
        }
        else
        {
            int diff = negative_count - count_1;
            if (negative_count % 2 == 0)
            {
                if (diff % 2 == 0)
                {
                    int newnum = diff / 2;
                    if (newnum % 2 == 0)
                    {
                        cout << diff / 2 << endl;
                    }
                    else
                    {
                        cout << newnum + 1 << endl;
                    }
                }
                else
                {
                    int newnum = diff / 2;
                    if (newnum % 2 == 0)
                    {
                        cout << newnum+2 << endl;
                    }
                    else
                    {
                        cout << newnum + 1 << endl;
                    }
                }
            }
            else
            {
                if (diff % 2 == 0)
                {
                    int newnum = diff / 2;
                    if (newnum % 2 == 0)
                    {
                        cout << newnum+1 << endl;
                    }
                    else
                    {
                        cout << newnum << endl;
                    }
                }
                else
                {
                    int newnum = diff / 2;
                    if (newnum % 2 == 0)
                    {
                        cout << newnum+1 << endl;
                    }
                    else
                    {
                        cout << newnum + 2 << endl;
                    }
                }
            }
        }
    }
}