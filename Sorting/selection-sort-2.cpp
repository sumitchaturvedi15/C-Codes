#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (int i = n - 1; i > 0; i--)
    {
        int max_element = i;
        for (int j = i-1; j >=0; j--)
        {
            if (arr[j] > arr[max_element])
            {
                max_element = j;
            }
        }
        if (max_element != i)
        {
            swap(arr[max_element], arr[i]);
        }
    }
    for (auto value : arr)
    {
        cout << value << " ";
    }
    cout << endl;
    return 0;
}