#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    int lcount = 0, ocount = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'L')
        {
            lcount++;
        }
        else
        {
            ocount++;
        }
    }
    int cc = 0, co = 0;
    bool ans = false;
    int ansvalue = 0;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'L')
        {
            cc++;
        }
        else if (s[i] == 'O')
        {
            co++;
        }

        if ((cc != lcount - cc) && (co != ocount - co))
        {
            ans = true;
            ansvalue = i + 1;
            break;
        }
    }
    if (ans && ansvalue != n)
    {
        cout << ansvalue << endl;
    }
    else
    {
        cout << "-1" << endl;
    }
}