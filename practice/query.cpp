#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int N=1e5+10;
    vector<int>freq(N,0);
    for(int i=0;i<n;i++){
        freq[a[i]]++;
    }
    int num;
    cout<<"Enter number of queries : ";
    cin>>num;
    while(num--){
        int  queryelement;
        cin>>queryelement;
        cout<<freq[queryelement]<<endl;
    }
    return 0;
}