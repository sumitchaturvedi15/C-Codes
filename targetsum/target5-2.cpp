#include<bits/stdc++.h>

using namespace std;
int main(){
    vector<int>a={1,2,3,4,5,6};
    int k;
    cin>>k;
    k=k%a.size();
    reverse(a.begin(),a.end());
    reverse(a.begin(),a.begin()+k);
    reverse(a.begin()+k,a.end());
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    return 0;
}