#include<iostream>
#include<vector>
using namespace std;

void sumValues(int &query, vector<int>&v){
    while(query--){
        int l,r;
        cout<<"Enter the lower and end indices to find sum for: ";
        cin>>l>>r;
        int total=0;
        for(int i=l-1;i<=r;i++){
           total+=v[i];
        }
        cout<<"Total: "<<total<<endl;
    }
}

int main(){
    int n;
    cout<<"Enter the size of the array : ";
    cin>>n;
    vector <int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int query;
    cout<<"Enter the number of queries: ";
    cin>>query;
    sumValues(query,v);
    return 0;
}