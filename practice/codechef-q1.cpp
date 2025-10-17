#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>om(n);
        vector<int>addy(n);
        int max_om=0;
        int count=0;
        int count1=0;
        int max_addy=0;
        for (int i=0;i<n;i++){
            cin>>om[i];
            if(om[i]>0){
                count++;
            }
            max_om=max(count,max_om);
            if(om[i]==0){  
               count=0;
            }
        }
        for (int i=0;i<n;i++){
            cin>>addy[i];
            if(addy[i]>0){
                count1++;
            }
            max_addy=max(count1,max_addy);
            if(addy[i]==0){
               count1=0;
            }
        }
        if(max_addy>max_om){
            cout<<"Addy"<<endl;
        }
        else if(max_addy<max_om){
            cout<<"Om"<<endl;
        }
        else if(max_addy==max_om){
            cout<<"Draw"<<endl;
        }

    }
}