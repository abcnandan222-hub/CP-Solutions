#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long m;
    cin>>m;
    cout<<m<<" ";
    while(m!=1){
        if(m%2==1){
            m = 3*m+1;
        }
        else {
            m = m/2;
        }
        cout<<m<<" ";
    }
    return 0;
}