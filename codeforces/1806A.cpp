#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int count=0;
        count=abs(d-b);
        a=a+count;
        if(a<c || b>d) {
            cout<<-1<<endl;
        }  
        else{
            cout<<count+abs(a-c)<<endl;
        }
    }
}