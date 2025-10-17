#include<iostream>
using namespace std;

int main(){
    string s;
    cin>>s;
    int count_upper=0,count_lower=0;

    for(int i=0;i<s.size();i++){
        if(s[i]<91){
            count_upper++;
        }
        else{
            count_lower++;
        }
    }

    if(count_upper>count_lower){
        for(int i=0;i<s.size();i++){
            if(s[i]>90){
                s[i]=s[i]-32;
            }
            else{

            }
        }
    }
    else{
        for(int i=0;i<s.size();i++){
            if(s[i]<91){
                s[i]=s[i]+32;
            }
            else{

            }
        }
    }
    cout<<s;
}