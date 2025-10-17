#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> v;

    while (n--)
    {
        vector<int> temp(m);
        for (int i = 0; i < m; i++)
        {
            cin >> temp[i];
            if (i > 0)
            {
                temp[i] = temp[i] + temp[i - 1];
            }
        }
        v.push_back(temp);
    }

    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            v[i][j] = v[i][j] + v[i - 1][j];
            
        }
    }

    cout<<"ENTER: "<<endl;
    int x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;

    int ans=v[x2][y2]-v[x1-1][y2]-v[x2][y1-1]+v[x1-1][y1-1];
    cout<<ans;
}