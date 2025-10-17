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
        int a[n], b[n];
        int suma = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            suma = suma + a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
            suma = suma + b[i];
        }
        pair<int, int> p[n];

        if (suma % n == 0)
        {
            int to_equate = suma / n;
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < n; j++)
                {
                    if (a[i] + b[j] == to_equate)
                    {
                        p[i] = {a[i], b[j]};
                        a[i] = 0;
                        b[j] = 0;
                    }
                }
            }
            
            bool ans=true;
            
            for (int i = 0; i < n; i++)
            {   
                if(p[i].first+p[i].second!=to_equate){
                    ans=false;
                }
                else{
                    
                }
            }
            if(ans){for (int i = 0; i < n; i++)
            {
                cout << p[i].first << " ";
            }
            cout << endl;
            for (int i = 0; i < n; i++)
            {
                cout << p[i].second << " ";
            }
            cout << endl;
                
            }
            else{
                cout<<"-1"<<endl;
            }
        }

        else
        {
            cout << "-1" << endl;
        }
    }
}
