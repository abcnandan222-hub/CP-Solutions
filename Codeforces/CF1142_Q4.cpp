#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){
        long long n,k,answer=2,count=0;
        int flag=0,index=0;
        cin>>n>>k;
        string s;
        cin>>s;
        if(k==0){
            for(int i=n-1;i>0;i--){
                if(s[i]=='l'&&s[i-1]=='w'){
                    flag=1;
                    index = i;
                    break;
                }
            }
            for(int i=0;i<index;i++){
                if(s[i]=='o'){
                    count++;
                }
            }
            if(count==0) flag=0;
            else answer = answer+count;
        }
        else if(k==1){
            int flagw=0,flagl=0;
            for(int i=n-1;i>0;i--){
                if(s[i]=='l'&&s[i-1]=='w'){
                    flagl=1;
                    flagw=1;
                    index =i;
                    break;
                }
                else if(s[i]=='l'&&s[i-1]!='w'){
                    flagl=1;
                    index=i;
                    break;
                }
                else if(s[i-1]=='w'&&s[i]!='l'){
                    flagw=1;
                    index=1;
                    break;
                }
            }
            if(flagl==1&&flagw==1){
                for(int i=0;i<index;i++){
                    if(s[i]=='o'){
                        count++;
                    }
                }
                flag=1;
                if(count==0) answer = answer + count;
                else answer = answer + count + 1;
            }
            else if(flagl==1&&flagw!=1){
                s[index-1]='w';
                for(int i=0;i<index;i++){
                    if(s[i]=='o') count++;
                }
                if(count != 0){
                    flag=1;
                    answer = answer + count;
                }
            }
            else if(flagl!=1&&flagw==1){
                s[index] = 'l';
                for(int i=0;i<index;i++){
                    if(s[i]=='o') count++;
                }
                if(count!=0){
                    flag=1;
                    answer = answer+count;
                }
            }
        }
        else{
            flag=1;
            int flagl=0,flagw=0;
            for(int i=n-1;i>0;i--){
                if(s[i]=='l'){
                    index = i;
                    flagl=1;
                    if(s[i-1]=='w'){
                        flagw=1;
                    }
                    else{
                        s[i-1]='w';
                    }
                    break;
                }
                else if(s[i-1]=='w'){
                    index = i;
                    s[i]='l';
                    flagw=1;
                    break;
                }
            }
            if(flagl==1&&flagw==1){
                for(int i=0;i<index;i++){
                    if(s[i]=='o'){
                        count++;
                    }
                }
                flag=1;
                if(count==0) answer = answer + count +k-1;
                else answer = answer + count + k;
            }
            else if(flagl==1&&flagw!=1||flagl!=1&&flagw==1){
                for(int i=0;i<index;i++){
                    if(s[i]=='o') count++;
                }
                if(count == 0){
                    flag=1;
                    answer = answer + count + k - 2;
                }
                else {
                    answer = answer + count + k-1;
                }
            }
            else if(flagl!=1&&flagw!=1){
                for(int i=0;i<index;i++){
                    if(s[i]=='o') count++;
                }
                if(count==0){
                    answer = answer+count+k-3;
                }
                else{
                    answer = answer + count + k-2;
                }
            }
        }
        if(answer>n) answer =n;
        cout<<answer<<"\n";
    }
    return 0;
}