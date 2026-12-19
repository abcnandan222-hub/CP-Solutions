#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    cin>>n;
    if(n<=3&&n!=1){
        cout<<"NO SOLUTION";
    }
    else{
        if(n%2==0&&n!=4){
            for(int i=1;i<=n/2;i++){
                cout<<i<<" ";
                cout<<n/2+i<<" ";
            }
        }
        else if(n==4){
            cout<<"2 4 1 3";
        }
        else{
            for(int i=1;i<=n/2;i++){
                cout<<i<<" ";
                cout<<n/2+i+1<<" ";
            }
            cout<<n/2+1<<" ";
        }
    }
    return 0;
}