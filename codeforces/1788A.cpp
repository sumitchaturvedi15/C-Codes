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
        vector<int> v(n);
        int count = 0;
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            if (v[i] == 2)
            {
                count++;
                sum += v[i];
            }
        }

        int new1 = 0;
        int index = -1;
        if (count % 2 == 1)
        {
            cout << "-1" << endl;
        }
        else if(count==0){
            cout<<1<<endl;
        }
        else
        {
            for (int i = 0; i < n; i++)
            {
                if (v[i] == 2)
                {
                    new1++;
                    if (new1 == (count / 2))
                    {
                        index = i;
                    }
                }
            }
            cout << index+1  << endl;
        }
    }
}