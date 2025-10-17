// #include<bits/stdc++.h>
// using namespace std;
// void solve(int n){
//     // cout<<"SUMIT"<<endl;
//     // cout<<n<<" ";
//     // if(n==0){
//     //     return;
//     // }
//     // n--;
//     // solve(n);
//     // if(n<1){
//     //     return;
//     // }
//     // solve(n-1);
//     // cout<<n<<" ";
//     // // solve(n+1)
//     if(n>5){
//         return;
//     }
//     solve(n+1);
//     cout<<n<<" ";
// }
// int main(){
//     solve(1);
// }

#include<bits/stdc++.h>
using namespace std;

// int solve(int n){
//     if(n==0){
//         return n;
//     }
//     return n+solve(n-1);
// }


int solve(int n){
    if(n==0){
        return 1;
    }
    return n*solve(n-1);
}
int main(){
    cout<<solve(5);
}