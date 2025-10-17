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
        int right=n-1,left=0;
        int index=0;
        while(left<=right){
            if(s[left]==48 && s[right]==49){
                left++;
                right--;
                index++;
            }
            else if(s[left]==49 && s[right]==48){
                left++;
                right--;
                index++;
            }
            else{
                index=left;
                break;
            }
        }
        cout<<n-(2*index)<<endl;
    }
}