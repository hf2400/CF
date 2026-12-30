#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
    int m;
    cin>>m;
    int ans=0;
    int a=-1,b=-1;
    for(int k=1;k<=m;k++){
        int n;
        cin>>n;
        vector<vector<int>>g(n+1);
        for(int i=1;i<n;i++){
            int x,y;
            cin>>x>>y;
            g[x].push_back(y);
            g[y].push_back(x);
        }

        vector<vector<int>>dp(n+1,vector<int>(2));
        auto dfs=[&](auto &self,int u,int fa)->void{
            dp[u][0]=0;
            dp[u][1]=1;
            for(int v:g[u]){
                if(v==fa) continue;
                self(self,v,u);
                dp[u][0]+=max(dp[v][0],dp[v][1]);
                dp[u][1]+=dp[v][0];
            }
        };
        
        dfs(dfs,1,0);
        if(n>1&&a==-1){
            a=k;
            if(dp[1][0]>dp[1][1]) b=1;
            else b=g[1][0];
        }
        //ans+=max(dp[1][0],dp[1][1]);
    }
    if(a==-1){
        for(int i=2;i<=m;i++)
            cout<<"1 1 "<<i<<" 1\n";
    }
    else{
        for(int i=1;i<=m;i++){
            if(i==a) continue;
            cout<<a<<" "<<b<<" "<<i<<" 1\n";
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}