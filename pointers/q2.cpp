#include<bits/stdc++.h>
using namespace std;

void FirstAndSecondIndex(string s, char ch, int *ptr, int *ptr1){
    for(int i=0;i<s.size();i++){
        if(s[i]==ch){
            *ptr=i;
            break;
        }
    }
    for(int i=s.size()-1;i>=0;i--){
        if(s[i]==ch){
            *ptr1=i;
            break;
        }
    }
}

int main(){
    string s="aaabacab";
    char ch='a';
    int first=-1, second=-1;
    int *ptr= &first; int *ptr1= &second;
    FirstAndSecondIndex(s,ch,ptr,ptr1);
    cout<<first<<" "<<second;
    return 0;
}