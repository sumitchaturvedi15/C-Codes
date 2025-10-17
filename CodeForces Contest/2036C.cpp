#include <iostream>
#include <string>
using namespace std;
#define ll long long int

bool containsSubstringAround(const string& s, int start) {
    // Check positions around the updated index
    for (int offset = -3; offset <= 0; ++offset) { // Check the four relevant positions
        if (start + offset >= 0 && start + offset + 3 < s.size()) {
            if (s.substr(start + offset, 4) == "1100") {
                return true;
            }
        }
    }
    return false;
}

int main() {
    ll t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        
        ll q;
        cin >> q;
        bool fla
        while (q--) {
            ll i, v;
            cin >> i >> v;
            s[i - 1] = '0' + v; // Update the character

            // Check for "1100" only in affected area
            bool ans = containsSubstringAround(s, i - 1);
            
            if (ans) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }
    return 0;
}
