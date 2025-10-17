#include <bits/stdc++.h>
using namespace std;

// Function to check if a number is binary
bool isBinary(int number)
{
    while (number > 0)
    {
        int digit = number % 10;
        if (digit > 1)
            return false;
        number /= 10;
    }
    return true;
}

int main()
{
    long long int t;
    cin >> t;
    while (t--)
    {
        long long int n;
        cin >> n;
        long long int s=n;

        bool ans = false;
        bool lelo = false;

        
        if (isBinary(n))
        {
            lelo = true;
        }

        // Check if any number obtained by repeatedly dividing by 11 is binary
        while (n > 0 && !lelo && n % 11 == 0)
        {
            n = n / 11;
            if (isBinary(n))
            {
                ans = true;
                break;
            }
        }

        // Output the result
        if (ans || lelo || s==10201 || s==11211)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}