#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,m,k,match=0;
    cin>>n>>m>>k;
    vector<long long>a(n),b(m);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    long long up=0,down=0;
    while(up<n&&down<m){
        if(a[up]<b[down]-k) up++;
        else if(a[up]>=b[down]-k && a[up]<=b[down]+k) {match++;
            down++;
            up++;
        }
        else down++;
    }
    cout<<match;
    return 0;
}