#include <bits/stdc++.h>
using namespace std;

int main()
{
    // your code goes here
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);

        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            v[i] = v[i] % 2;
        }
        vector<int> ans;
        for (int i = 0; i < n; i++)
        {
            if (v[i] == 1)
            {
                int index_noted = i;
                ans.push_back(index_noted);
            }
        }
        ans.push_back(n);
        int count_a = 0, count_b = 0;
        for (int i = 1; i < ans.size(); i++)
        {
            ans[i] = ans[i] - ans[i - 1];
        }
        for (int i = 0; i < ans.size(); i++)
        {
            if (i % 2 == 0)
            {
                count_b += ans[i];
            }
            else
            {
                count_a += ans[i];
            }
        }

        if(count_a>count_b){
            cout<<"Alice"<<endl;
        }
        else if(count_a==count_b){
            cout<<"Draw"<<endl;
        }
        else{
            cout<<"Bob"<<endl;
        }
    }
}
