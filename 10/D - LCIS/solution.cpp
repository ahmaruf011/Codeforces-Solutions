#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    scanf("%d",&n);
    vector<long long> a(n);
    for(auto&x:a) scanf("%lld",&x);
    scanf("%d",&m);
    vector<long long> b(m);
    for(auto&x:b) scanf("%lld",&x);
    vector<int> dp(m,0), prv(m,-1);
    for(int i=0;i<n;i++){
        int best=0, bi=-1;
        for(int j=0;j<m;j++){
            if(a[i]==b[j] && best+1>dp[j]){
                dp[j]=best+1;
                prv[j]=bi;
            }
            if(b[j]<a[i] && dp[j]>best){
                best=dp[j];
                bi=j;
            }
        }
    }
    int k=0, idx=-1;
    for(int j=0;j<m;j++) if(dp[j]>k){k=dp[j];idx=j;}
    printf("%d
",k);
    vector<long long> res;
    while(idx!=-1){
        res.push_back(b[idx]);
        idx=prv[idx];
    }
    reverse(res.begin(),res.end());
    for(auto x:res) printf("%lld ",x);
    printf("
");
    return 0;
}