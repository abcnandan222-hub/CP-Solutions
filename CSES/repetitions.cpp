#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin>>s;
    long long length = 1,answer=0;
    for(int i=1;i<=s.length();i++){
        if(s[i]==s[i-1]){
            length++;
        }
        else{
            if(length != 1) length = 1; 
        }
        answer = max(length,answer);
    }
    cout<<answer;
    return 0;
}