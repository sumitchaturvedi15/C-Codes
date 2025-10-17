#include<iostream>
#include<vector>
using namespace std;
int main(){
   vector<int>a(6);
   for(int i=0;i<a.size();i++){
    cin>>a[i];
   }
   
   bool sorted=true;

   for(int i=0;i<a.size();i++){
    if(a[i+1]<a[i]){
        sorted=false;
    }
   }
   cout<<sorted;
   return 0;
}