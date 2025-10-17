#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
   string a, n;
   cin >> a >> n;
 
    
    reverse(a.begin(), a.end());
 
    
    if (a == n) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
 
    return 0;
}