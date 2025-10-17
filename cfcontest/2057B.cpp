#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n, k;
        cin >> n >> k;
        vector<int>v(n);
        for (int i=0;i<n;i++) {
            cin >> v[i];
        }
        map<int, int> mpp;
        for (int i=0;i<n;i++) {
            mpp[v[i]]++;
        }
        vector<int> ans;
        for (auto it : mpp) {
            ans.push_back(it.second);
        }
        sort(ans.begin(), ans.end());
        int cnt = ans.size();
        for (int i=0;i<ans.size();i++) {
            if (ans[i] > k) break;
            k -= ans[i];
            cnt--;
        }
        if(cnt==0){
            cout<<1<<endl;
        }
        else{
            cout<<cnt<<endl;
        }
    }

    return 0;
}