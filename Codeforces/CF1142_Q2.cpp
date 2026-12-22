#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){
        long long n=1;
        string s;
        cin>>s;
        int l = s.length();
        if(s[l-1]=='L'){
            cout<<"-1\n";
            continue;
        }
        for(int i=l-1;i>=0;i--){
            if(s[i]=='S'){
                n = 2*n+1;
            }
            else{
                n = n+1;
            }
        }
        cout<<n<<"\n";
    }
    return 0;
}