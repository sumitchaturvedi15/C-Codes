#include<bits/stdc++.h>
using namespace std;
#define ll long long int

ll len = 1e6 + 1;
vector<ll> primeFactor(len);

void smallPF(){
    for(ll i = 0; i < len; i++){
        primeFactor[i] = i;
    }
    for(ll i = 2; i * i < len; i++){
        if(primeFactor[i] == i){
            for(ll j = i * i; j < len; j += i){
                if(primeFactor[j] == j){
                    primeFactor[j] = i;
                }
            }
        }
    }
}

bool isPrime(ll x){
    return x > 1 && primeFactor[x] == x;
}

void solve(){
    ll n;
    cin >> n;
    vector<ll> nums(n);
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }
    bool flag = true;
    for(int i = 1; i < n; i++){
        if(nums[i] < nums[i-1]){
            flag = false;
            break;
        }
    }

    if(flag){
        cout << "Bob" << endl;
        return;
    }

    ll cnt = 0;

    for(ll i = n - 2; i >= 0; i--){
        while(nums[i] > nums[i+1]){
            if(isPrime(nums[i])){
                cout << "Alice" << endl;
                return;
            }
            nums[i] /= primeFactor[nums[i]];
            cnt++;
        }
    }

    cout << (cnt & 1 ? "Alice" : "Bob") << endl;
}

int main(){
    ll t;
    cin >> t;
    smallPF();
    while(t--){
        solve();
    }
    return 0;
}