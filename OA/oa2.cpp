#include <iostream>
#include <vector>
#include <numeric>
using namespace std;
int sumDigits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int main() {
    int p, r, x;
    cin >> p;
    cin >> r;
    cin >> x;
    vector<int> valid_numbers;
    for (int i = p; i <= r; ++i) {
        if (sumDigits(i) == x) {
            valid_numbers.push_back(i);
        }
    }
    if (!valid_numbers.empty()) {
        int n = valid_numbers.front(); 
        int m = valid_numbers.back(); 
        cout << n << endl;
        cout << m << endl;
    }
    return 0;
}