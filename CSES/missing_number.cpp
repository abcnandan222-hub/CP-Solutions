#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,sum=0,m,answer;
    cin>>n;
    for(int i=0;i<n-1;i++){
        cin>>m;
        sum = sum+m;
    }
    answer = n*(n+1)/2 - sum;
    cout<<answer;
    return 0;
}