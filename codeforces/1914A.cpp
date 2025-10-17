#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;

        int problemsolved=0;

        vector<int>ans(26,0);

        for(int i=0;i<s.size();i++){
            int value=s[i]-65;
            ans[value]++;
        }

        for(int i=0;i<ans.size();i++){
            if(ans[i]>=i+1){
                problemsolved++;
            }
        }
        cout<<problemsolved<<endl;
    }
}