#include<iostream>
using namespace std;

bool checkEligible(int age, int limit){
    if(age>=limit){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    int current=21;
    int eligible= checkEligible(current , 18);
    if(eligible){
        cout<<"Eligible for voting"<<endl;
    }
    else{
        cout<<"Not, eligible for voting"<<endl;
    }
    return 0;
}