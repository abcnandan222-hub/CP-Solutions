#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int count=0,answer=0;
    while(count<n+2){
        int match =0,t;
        t = b[n-1];
        for(int i=n-1;i>0;i--){
            b[i]=b[i-1];
        }
        b[0]=t;
        for(int i=0;i<n;i++){
            if(a[i]==b[i]) match++;
        }
        answer = max(match,answer);
        count++;
    }
    cout<<answer;
    return 0;
}