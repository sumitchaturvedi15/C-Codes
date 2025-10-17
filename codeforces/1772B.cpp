#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x1, x2, y1, y2;
        cin >> x1 >> x2;
        cin >> y1 >> y2;
        int arr[2][2] = {(x1, x2), (y1, y2)};
        bool ans = false;
        int newarr[2][2] = {(y1, x1), (y2, x2)};
        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                if ((arr[i][0] < arr[i][1]) && (arr[0][j] < arr[1][j]))
                {
                    ans = true;
                }
                else if ((newarr[i][0] < newarr[i][1]) && (newarr[0][j] < newarr[1][j]))
                {
                    ans = true;
                }
            }
        }
        if (ans)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }

    return 0;
}