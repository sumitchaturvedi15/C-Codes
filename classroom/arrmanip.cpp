#include<iostream>
#include<vector>
using namespace std;
void squa(vector<int> &v){
    int left=0;
    int right=v.size()-1;
    for(int i=0;i<v.size();i++){
        v[i]=v[i]*v[i];
    }

    while(left<right){
      if(v[left]>v[right]){
        swap(v[left],v[right]);
        left++;right--;
      }
    }
    return;
}

int main(){
    int n;
    cin>>n;
    vector<int> v[]={1,2,3,4};
    

    squa(v);

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    return 0;
}