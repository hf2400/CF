#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
    int n;
    cin>>n;
    vector<int>cnt(n+1);
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        cnt[x]++;
    }

    vector<int>c(1,0);
    for(int i=1;i<=n;i++)
        if(cnt[i]) c.push_back(cnt[i]);
    
    int m=c.size()-1;
    vector<vector<int>>dp(m+1,vector<int>(m+1,INF));
    for(int i=0;i<=m;i++) dp[i][0]=0;
    for(int i=1;i<=m;i++){
        for(int k=1;k<=i;k++){
            dp[i][k]=min(dp[i][k],dp[i-1][k]);

            if(dp[i-1][k-1]!=INF){
                int s=dp[i-1][k-1]+c[i];
                if(s<=i-k)
                    dp[i][k]=min(dp[i][k],s);
            }
        }
    }

    int ans=0;
    for(int k=0;k<=m;k++)
        if(dp[m][k]!=INF)
            ans=k;
    
    cout<<m-ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}