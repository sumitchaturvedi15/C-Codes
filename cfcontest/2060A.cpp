#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        int ans = 0;

        for (int i = -200; i <= 200; ++i)
        {
            int cnt = 0;
            if (c == b + i)
            {
                cnt++;
            }
            if (d == i + c)
            {
                cnt++;
            }
            if (i == a + b)
            {
                cnt++;
            }
            if(cnt>ans){
                ans=cnt;
            }
        }
        cout << ans << endl;
    }
    return 0;
}
