#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,x,count=0,gondola=0;
    cin>>n>>x;
    vector<long long>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    long long l=0,r=n-1;
    while(l<r){
        if(a[l]+a[r]<=x) {
            count++;
            l++;
            r--;
        }
        else r--;
    }
    gondola = n - count;
    cout<<gondola;
    return 0;
}