#include <bits/stdc++.h>
using namespace std;

void finalScore(char *str) {
    string s = str;
    int n = s.size();
    string t = s;
    sort(t.begin(), t.end());

    vector<vector<int>> pos(26);
    for (int i = 0; i < n; i++) {
        pos[t[i] - 'a'].push_back(i);
    }

    vector<int> cnt(26, 0);
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        int c = s[i] - 'a';
        int j = pos[c][cnt[c]++];
        a[i] = abs(i - j);
    }

    int S = int(t[n - 1]);
    for (int i = 0; i < n; i++) {
        a[i] += S;
    }

    int F = 0;
    for (int x : a) {
        while (x) {
            F += x % 10;
            x /= 10;
        }
    }

    cout << F << "\n";

    int fl = 0, y = F;
    while (y) {
        fl += y % 10;
        y /= 10;
    }

    char c = 'A' + fl - 1;
    cout << c << endl;
}

int main() {
    char *str = (char *) malloc(sizeof(char) * 500);
    cin >> str;
    finalScore(str);
    return 0;
}
