#include<bits/stdc++.h>
using namespace std;
//subset of string

/*int subset(string x,string s){
    int ans=-1;
    for(int i=0;i<=6;i++){
       if(x.find(s)!=string::npos){
        ans=i;
        break;
       }
       x+=x;
    }
    return ans;
}*/


int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        vector<int>a(n);
        set<int>s;
        for(int i=0;i<n;i++){
            cin>>a[i];
            s.insert(a[i]);
        }
        if(s.size()==1){
            cout<<"YES"<<endl;
        }
        else if(s.size()==2){
            int count1=0,count2=0;
            sort(a.begin(),a.end());
            int one=a[0],two=a[n-1];
            for(int i=0;i<n;i++){
                if(a[i]==one){
                    count1++;
                }
                else{
                    count2++;
                }
            }
            if(abs(count1-count2)==1 || abs(count1-count2)==0){
                cout<<"YES\n";
            }
            else{
                cout<<"NO\n";
            }
        }
        else{
            cout<<"NO"<<"\n";
        }
    }
    
}