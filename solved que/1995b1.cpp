#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, m;
        cin >> n >> m;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        ll ans = 0, sum = 0;
        // for(int i=0;i<n;i++){
        //     current=arr[i];
        //     for(int j=i;j<n;j++){
        //         if(arr[j]==current || arr[j]==current+1){
        //             if(sum+arr[j]<=m){
        //                 sum+=arr[j];
        //             }
        //             else {
        //                 break;
        //             }
        //         }
        //         else{
        //             break;
        //         }
        //     }
        //     ans=max(ans,sum);
        //     if(ans==m){
        //         break;
        //     }
        //     sum=0;
        // }
        int l = 0, r = 0;
        while (r < n)
        {
            int temp = arr[l];
            if (sum + arr[r] <= m && (temp == arr[r] || arr[r] - temp == 1))
            {
                sum += arr[r];
                r++;
                ans = max(ans, sum);
            }
            else
            {
                if (sum != 0)
                {
                    sum = sum - arr[l];
                    l = l + 1;
                }
                else
                {
                    sum = 0;
                    break;
                }
            }
        }
        cout << ans << endl;
    }
}