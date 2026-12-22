#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        long long maximum=0,index=0;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(long long i=0;i<n;i++){
            if(a[i]>=maximum){
                maximum = a[i];
                index = max(i,index);
            }
        }
        if(n==2) {
            cout<<maximum-1<<"\n";
            continue;
        }
        if(index==n/2) cout<<maximum-2<<"\n";
        else cout<<maximum-1<<"\n";
    }
    return 0;
}