#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--){
        int n;
        long long maximum = 0;
        cin >> n;

        vector<long long> a(n);

        for(int i = 0; i < n; i++){
            cin >> a[i];
            maximum = max(maximum, a[i]);
        }

        if(a[0] == maximum || a[n-1] == maximum){
            cout << maximum-1 << "\n";
        }
        else{
            cout << maximum-2 << "\n";
        }
    }

    return 0;
}
