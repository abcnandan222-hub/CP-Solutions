#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    cin>>n;
    vector<pair<long long,long long>>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].second>>a[i].first;
    }   
    sort(a.begin(),a.end());
    long long end = a[0].first,movies=1;
    for(int i=0;i<n;i++){
        if(a[i].second>=end){
            movies++;
            end = a[i].first;
        }
    }
    cout<<movies;
    return 0;
}