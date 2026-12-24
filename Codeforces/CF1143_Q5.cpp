#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<pair<long long,int>> a(n+1);

        long long sum = 0, ans = 0;
        int s = 0;

        a[0] = {0,0};

        for(int i=1;i<=n;i++) {
            char c;
            cin >> c;

            if(c=='S') {
                s++;
            }
            else {
                long long x;
                cin >> x;

                if(s%2==0) sum += x;
                else sum -= x;
            }

            a[i] = {sum,s%2};
        }

        sort(a.begin(),a.end());

        long long cnt = 1;

        for(int i=1;i<=n;i++) {
            if(a[i]==a[i-1]) {
                ans += cnt;
                cnt++;
            }
            else {
                cnt = 1;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}