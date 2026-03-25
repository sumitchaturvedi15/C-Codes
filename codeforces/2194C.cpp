#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    int n, k;
    cin>>n>>k;
    vector<string>v;

    int t=k;
    while(t--){
        string s;
        cin>>s;
        v.push_back(s);
    }
    vector<vector<bool>>freq(n,vector<bool>(26,false));
    for(int i=0;i<n;i++){
        for(int j=0;j<k;j++){
            char ch=v[j][i];
            freq[i][ch-'a']=true;
        }
    }
    string res="";
    int len=n;
    for(int i=1;i<=n;i++){
        if(n%i!=0) continue;
        string temp="";
        bool ok=true;
        for(int j=0;j<i;j++){
            char found=' ';
            for(char ch='a';ch<='z';ch++){
                bool flag=true;
                for(int x=j;x<n;x+=i){
                    if(freq[x][ch-'a']==false){
                        flag=false;
                        break;
                    }
                }
                if(flag){
                    found=ch;
                    break;
                }
            }
            if(found==' '){
                ok=false;
                break;
            }
            else{
                temp+=found;
            }
        }
        if(ok){
            res=temp;
            len=i;
            break;
        }
    }
    string ans="";
    for(int i=1;i<=(n/len);i++){
        ans+=res;
    }
    cout<<ans<<endl;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}