#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;

    while(t--){
        int n,m;
        cin >> n >> m;

        vector<pair<string,int>> a(n);

        for(int i=0;i<n;i++){
            int fill=0;
            string s;
            cin >> s;

            for(int j=0;j<m;j++){
                if(s[j]=='#') fill++;
            }

            a[i]={s,fill};
        }

        sort(a.begin(),a.end(),[](auto &x,auto &y){
            return x.second < y.second;
        });

        int check=0;

        for(int i=0;i<n-1;i++){
            for(int j=0;j<m;j++){
                if(a[i].first[j]=='#' && a[i+1].first[j]=='.'){
                    check=1;
                    break;
                }
            }
            if(check==1) break;
        }

        if(check==0) cout<<"Yes\n";
        else cout<<"NO\n";
    }

    return 0;
}