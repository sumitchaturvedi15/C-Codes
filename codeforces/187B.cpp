#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll x;
        cin >> x;
        string s = to_string(x);
        int n = s.size();
        int sum = 0;
        vector<int> v;
        for(int i = 0; i < n; i++){
            int val = s[i] - '0';
            sum += val;
            
            if(i == 0){
                v.push_back(val - 1);
            }else{
                v.push_back(val);
            }
        }
        if(sum <= 9){
            cout << 0 << endl;
            continue;
        }
        sort(v.rbegin(), v.rend());
        int req = sum - 9;
        int ans = 0;
        for(int i=0;i<v.size();i++){
            if(req <= 0) break;
            req -= v[i];
            ans++;
        }
        cout << ans << endl;
    }
    
    return 0;
}