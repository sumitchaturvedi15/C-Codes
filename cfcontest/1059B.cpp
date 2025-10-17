#include<bits/stdc++.h>
using namespace std;
#define ll long long int

bool isPallindrome(string s){
    int l=0;
    int r=s.size()-1;
    while(l<r){
        if(s[l]!=s[r]) return false;
        l++;
        r--;
    }
    return true;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;

        if(isPallindrome(s)) cout << 0 << endl;

        else{vector<int> ans;
        int len = 0;
        for(int i=0; i<s.size(); i++){
            if(s[i]=='1'){
                len++;
                ans.push_back(i+1);
            }
        }

        cout << len << endl;
        for(int i=0; i<ans.size(); i++){
            cout << ans[i] << " ";
        }
        cout << endl;}
    }
    return 0;
}
