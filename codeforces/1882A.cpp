#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        if(n==1){
            cout<<v[0]+1<<endl;
            break;
        }
        int max=INT8_MIN;
        int index=-1;
        for(int i=0;i<n;i++){
            if(v[i]>max){
                max=v[i];
                index=i;
            }
        }
        int b[n];
        bool flag=true;
        for(int i=1;i<n;i++){
            if(v[i]<v[i-1]){
                flag=false;
            }
        }
        if(flag){
            v[index]=0;
            int max=INT8_MIN;
            for(int i=0;i<n;i++){
            if(v[i]>max){
                max=v[i];
            }
        }
        cout<<max<<endl;
        }
        
        else{
            cout<<max+1<<endl;
        }
        
        

    }
    return 0;
}