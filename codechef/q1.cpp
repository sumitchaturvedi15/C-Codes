#include <bits/stdc++.h>
using namespace std;

int main()
{
	// your code goes here
	int t;
	cin >> t;
	while (t--)
	{
		int n, m;
		cin >> n >> m;
		vector<int> v(n);
		int count = 0;
		for (int i = 0; i < n; i++)
		{
			cin >> v[i];
			if (v[i] >= m)
			{
				count++;
			}
		}
	}
	cout << count << endl;
}
