#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m,count=0;
    cin>>n>>m;
    vector<pair<int,int>>a(m);
    for(int i=0;i<m;i++){
        cin>>a[i].first>>a[i].second;
        int t;
        if(a[i].first>a[i].second){
            t = a[i].first;
            a[i].first = a[i].second;
            a[i].second = t; 
        }
    }
    sort(a.begin(),a.end());
    for(int i=0;i<m;i++){
        int flag=0;
        for(int j=i+1;j<m;j++){
            if(a[i].first==a[j].first && a[i].second==a[j].second) flag=1;
        }
        if(flag==1) count++;
    }
    cout<<m-count;
    return 0;
}