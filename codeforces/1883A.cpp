#include <iostream>
#include<vector>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int sum = 0;
        vector<int>v;
        v.push_back(1);

        for(int i=0;i<4;i++){
            if(s[i]=='0'){
                v.push_back(10);
            }
            else{
                v.push_back(s[i]-48);
            }
        }
        //number are in character form so to use ascii value: 47--0 65--A 97--a
        for(int i=1;i<v.size();i++){
            sum=sum+abs(v[i]-v[i-1]);
        }

        cout << sum + 4 << endl;
    }

    return 0;
}