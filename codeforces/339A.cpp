#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    int number_1=0,number_2=0,number_3=0;
    for (int i=0;i<s.size();i++){
        if(s[i]=='1'){
            number_1++;
        }
        else if(s[i]=='2'){
            number_2++;
        }
        else if(s[i]=='3'){
            number_3++;
        }
        else{

        }
    }
    for(int i=1;i<=s.size();i++){
        if(i%2==1 && i<(2*number_1)){
            cout<<1;
        }
        else if(i%2==1 && i>(2*(number_1)) && i<(2*(number_2 + number_1))){
            cout<<2;
        }
        else if(i%2==1 && i>(2*(number_2 + number_1)) && i<(2*(number_2 + number_1 +number_3))){
            cout<<3;
        }
        else{
            cout<<"+";
        }
    }
}