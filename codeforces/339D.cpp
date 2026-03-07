#include <bits/stdc++.h>
using namespace std;
#define ll long long int
vector<int> segment;
int len;
void buildTree(int i, int l, int r, bool flag, vector<int> &v)
{
    if (l == r)
    {
        segment[i] = v[l];
        return;
    }
    int mid = l + (r - l) / 2;
    buildTree(2 * i + 1, l, mid, !flag, v);
    buildTree(2 * i + 2, mid + 1, r, !flag, v);
    if (flag)
    {
        segment[i] = segment[2 * i + 1] | segment[2 * i + 2];
    }
    else
    {
        segment[i] = segment[2 * i + 1] ^ segment[2 * i + 2];
    }
    return;
}
void updateQuery(int i, int idx, int val, int l, int r, bool flag)
{
    if (l == r)
    {
        segment[i] = val;
        return;
    }
    int mid = l + (r - l) / 2;
    if (mid >= idx)
    {
        updateQuery(2 * i + 1, idx, val, l, mid, !flag);
    }
    else
    {
        updateQuery(2 * i + 2, idx, val, mid + 1, r, !flag);
    }
    if (flag)
    {
        segment[i] = segment[2 * i + 1] | segment[2 * i + 2];
    }
    else
    {
        segment[i] = segment[2 * i + 1] ^ segment[2 * i + 2];
    }
    return;
}
int main()
{
    int n, m;
    cin >> n >> m;
    len = 1 << n;
    vector<int> v(len);
    for (int i = 0; i < len; i++)
    {
        cin >> v[i];
    }
    segment.resize(4 * len);
    if (n & 1)
    {
        buildTree(0, 0, len - 1, true, v);
    }
    else
    {
        buildTree(0, 0, len - 1, false, v);
    }
    while (m--)
    {
        int idx, val;
        cin >> idx >> val;
        idx--;
        if (n & 1)
        {
            updateQuery(0, idx, val, 0, len-1, true);
        }
        else
        {
            updateQuery(0, idx, val, 0, len - 1, false);
        }
        cout<<segment[0]<<endl;
    }
}