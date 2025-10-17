#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>a(5);
    int x;
    cout<<"Enter the value to find last occurence : "<<endl;
    cin>>x;
    for(int i=0;i<a.size();i++){
        cin>>a[i];
    }
    int ans=0;
    for(int i=a.size()-1;i>0;i--){
        if(a[i]==x){
           ans=i+1;
           break;
        }
    }
    cout<<ans;
    return 0;
}