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
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        vector<int> b;
        vector<int> c;

        int first = a[0], second = a[1];
        b.push_back(first);
        c.push_back(second);

        if (n > 2)
        {
            for (int i = 2; i < n; i++)
            {
                if (a[i] > first && a[i] >second )
                {
                    second = a[i];
                    c.push_back(second);
                }
                else if (a[i] <= first && a[i] > second)
                {
                    first = a[i];
                    b.push_back(first);
                }
                else if (a[i] < first && a[i] < second)
                {
                    first=a[i];
                    b.push_back(first);
                }
                else if(a[i] >= first && a[i] < second){
                    first=a[i];
                    b.push_back(first);
                }
                
            }
            b.push_back(0),c.push_back(0);
            int count = 0;
            for (int i = 1; i <= n; i++)
            {
                if (b[i] > b[i - 1] || c[i] > c[i - 1])
                {
                    count++;
                }
                else{

                }
            }
            cout << count << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }
}