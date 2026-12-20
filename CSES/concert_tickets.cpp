#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,m;
    cin>>n>>m;
    multiset<long long> h;
    for(int i=0;i<n;i++){
        long long x;
        cin>>x;
        h.insert(x);
    }
    
    for(int i=0;i<m;i++){
        long long t;
        cin>>t;
        auto it = h.upper_bound(t);
        if(it==h.begin()){
            cout<<"-1\n";
            continue;
        }
        --it;
        cout<<*it<<"\n";
        h.erase(it);
    }
    return 0;
}