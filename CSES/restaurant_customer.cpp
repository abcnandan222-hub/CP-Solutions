#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    cin>>n;
    vector<pair<long long,long long>> a(2*n);
    for(int i=0;i<2*n;i++){
        long long x;
        cin>>x;
        if(i%2==0)a[i] = {x,1};
        else a[i]={x,-1};
    }
    sort(a.begin(),a.end());
    long long customer=0,maximum=0;
    for(int i=0;i<2*n;i++){
        customer +=a[i].second;
        maximum = max(customer,maximum);
    }
    cout<<maximum;
    return 0;
}