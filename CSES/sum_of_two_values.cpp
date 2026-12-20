#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,x;
    cin>>n>>x;
    vector<pair<long long,long long>>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first;
        a[i].second=i+1;
    }
    sort(a.begin(),a.end());
    long long l=0,r=n-1,flag=0;
    while(l<r){
        if(a[l].first+a[r].first>x){
            r--;
        }
        else if(a[l].first+a[r].first<x){
            l++;
        }
        else if(a[l].first+a[r].first==x){
            flag=1;
            break;
        }
    }
    if(flag==1)cout<<a[l].second<<" "<<a[r].second;
    else{
        cout<<"IMPOSSIBLE";
    }
    return 0;
}