#include <bits/stdc++.h>
using namespace std;
int main(){
    long long n;
    scanf("%lld",&n);
    long long cnt[10]={0};
    for(long long i=1;i<=n;i++) cnt[1+(i-1)%9]++;
    long long total=0;
    for(int a=1;a<=9;a++)
        for(int b=1;b<=9;b++){
            int p=a*b;
            int c=1+(p-1)%9;
            total+=cnt[a]*cnt[b]*cnt[c];
        }
    for(long long a=1;a<=n;a++) total-=n/a;
    printf("%lld
",total);
    return 0;
}