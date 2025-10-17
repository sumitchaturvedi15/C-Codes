#include <bits/stdc++.h>
using namespace std;
int solve(vector<vector<int>> &v)
{
    int M = 1e9 + 7;
    sort(v.begin(), v.end());
    int cnt = 1;
    int key = v[0][1];
    for (int i = 1; i < v.size(); i++)
    {
        if (key >= v[i][0])
        {
            key = max(v[i][1], key);
        }
        else
        {
            key = v[i][1];
            cnt++;
        }
    }

    int ans = 1;
    for (int i = 1; i <= cnt; i++)
    {
        ans = (ans * i) % M;
    }
    return ans;
}
// [1,2] [2,3] [5,6] [6,7]

int main()
{
    // int n;
    // cin >> n;
    vector<vector<int>>v={{1,5},{3,8},{10,15},{13,14},{20,100},{16,19}};
    cout<<solve(v);

    
    // vector<int> v(n;

   
}