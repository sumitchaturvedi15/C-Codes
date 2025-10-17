#include <bits/stdc++.h>
using namespace std;
#define ll long long int
// sum of digits
int sumofdigis(ll n)
{
    if (n == 0)
    {
        return 0;
    }
    else
    {
        return n % 10 + sumofdigis(n / 10);
    }
}

// factorial
ll factorial(ll n)
{
    return (n == 1 || n == 0) ? 1 : n * factorial(n - 1);
}

// constants
const unsigned int M = 1e9 + 7;
const long double pi = 3.141592653589793238;

// modulo functions
ll expo(ll a, ll b, ll mod)
{
    ll res = 1;
    while (b > 0)
    {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        b = b >> 1;
    }
    return res;
}
ll moduloinverseprime(ll a, ll b) { return expo(a, b - 2, b); }
ll moduloaddition(ll a, ll b, ll m)
{
    a = a % m;
    b = b % m;
    return (((a + b) % m) + m) % m;
}
ll modulomultiply(ll a, ll b, ll m)
{
    a = a % m;
    b = b % m;
    return (((a * b) % m) + m) % m;
}
ll modulosubstraction(ll a, ll b, ll m)
{
    a = a % m;
    b = b % m;
    return (((a - b) % m) + m) % m;
}
ll modulodivison(ll a, ll b, ll m)
{
    a = a % m;
    b = b % m;
    return (modulomultiply(a, moduloinverseprime(b, m), m) + m) % m;
} // only for prime m

/------------------------- input the vector-----------------------------/

void input_vector(vector<ll> &v, ll n)
{
    for (ll i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        v.push_back(x);
    }
}

/------------------------- print the vector-----------------------------/

void print(vector<ll> &v)
{
    for (auto &pr : v)
    {
        cout << pr << " ";
    }
    cout << endl;
}

/------------------------- comparator-----------------------------/
bool cmp(ll a, ll b)
{
    return a > b;
}
bool cmp(pair<ll, ll> a, pair<ll, ll> b)
{
    if (a.first != b.first)
    {
        return a.first < b.first; // Decreasing order
    }
    else
        return a.second > b.second; // Increasing order
}
/--------------------- checking of substring-----------------------------/
bool sub(string &a, string &b)
{
    for (int i = 0; i < a.size(); i++)
    {
        string t;
        for (int j = 0; j < b.size(); j++)
        {
            if (i + j < a.size())
            {
                t.push_back(a[i + j]);
            }
            else
            {
                break;
            }
        }
        // debug(t)
        // debug(b)
        if (t == b)
        {
            return 1;
        }
    }
    return 0;
}
/--------------------------------------------------------------------------/
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll tc;
    cin >> tc;
    while (tc--)
    {
        ll cnt = 0, ans = 0, n, k, a, b, l, r, mini = INT_MAX, maxi = INT_MIN;
        bool flag = true;
        string s;
        vector<ll> v;
        cin>>n>>k;
        for (ll i = 0; i < n; i++)
        {
            for (ll i = 0; i < k; i++)
            {
                char c=97+i;
                cout<<c;
            }
            
        }
     cout<<endl;   
    }
}