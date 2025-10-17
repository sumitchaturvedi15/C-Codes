#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, k;
        cin >> x >> k;
        if (k > x)
        {
            cout << 1 << endl
                 << x << endl;
        }
        else
        {
            if (x % 2 == 0)
            {
                if (k % 2 == 1)
                {
                    cout << 1 << endl
                         << x << endl;
                }
                else
                {
                    cout << 2 << endl
                         << (x - 1) << " " << 1 << endl;
                }
            }
            else
            {
                if(x%k!=0){
                    cout<<1<<endl<<x<<endl;
                }      
                else
                {
                    cout << 2 << endl
                         << (x - 1) << " " << 1 << endl;
                }
            }
        }
    }
}