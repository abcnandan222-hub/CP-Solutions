#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){
        int a,d,l,r,k,count=1;
        cin>>a>>d>>l>>r>>k;
        if(a>=l&&a<=r){
                a = r+1;
            }
        while(count!=k){
            if(a>=l&&a<=r){
                a = r+1;
                count++;
            }
            else{
                a=a+d;
                if(a<l||a>r)count++;
            }
        }
        cout<<a<<"\n";
    }
    return 0;
}