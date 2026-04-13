#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n,m;
    cin>>n>>m;
    vector<ll>a(n),b(m);
    priority_queue<ll>alice,bob;
    for(int i=0;i<n;i++){
        cin>>a[i];
        alice.push(a[i]);
    }
    for(int i=0;i<m;i++){
        cin>>b[i];
        bob.push(b[i]);
    }
    bool flip=false;
    bool flag1=false, flag2=false;
    while(!alice.empty() && !bob.empty()){
        ll aa=alice.top(), bb=bob.top();
        alice.pop(), bob.pop();
        if(!flip){
            if(aa<bb){
                bb-=aa;
                bob.push(bb);
                alice.push(aa);
            }
            else{
                alice.push(aa);
            }
        }
        else{
            if(aa>bb){
                aa-=bb;
                alice.push(aa);
                bob.push(bb);
            }
            else{
                bob.push(bb);
            }
        }
        if(alice.empty()) flag2=true;
        if(bob.empty()) flag1=true;
        flip=!flip;
    }
    if(flag1){
        cout<<"Alice"<<endl;
        return;
    }
    cout<<"Bob"<<endl;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}