#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        
        string h;
        h += s[0];
        h += s[1];
        int hour = stoi(h);
        bool ans=true;
        if(hour>=12){
            ans=false;
        }
        
        if (hour % 12 == 0) {
            hour = 12;
        } else {
            hour = hour % 12;
        }

        
        string a = to_string(hour);
        if (hour < 10) {
           
            s[0] = '0'; 
            s[1] = a[0];
            
        } else {
            s[0] = a[0]; 
            s[1] = a[1]; 
            
        }
        if(ans){
            cout<<s<<" "<<"AM"<<endl;
        }
        else if(!ans){
            cout<<s<<" "<<"PM"<<endl;
        }
        
    }

    return 0;
}
