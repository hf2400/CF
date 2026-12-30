#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
    int n,w;
    cin>>n>>w;
    vector<vector<int>>g(n+1);
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        g[x].push_back(i);
    }

    vector<int>sz(n+1);
    auto dfs=[&](auto &self,int u,int f)->void{
        sz[u]=u;
        for(int v:g[u]){
            if(v==f) continue;
            self(self,v,u);
            sz[u]=max(sz[u],sz[v]);
        }
    };
    dfs(dfs,1,0);

    vector<int>cnt(n+1);
    for(int i=2;i<=n;i++){
        int p1=i;
        int p2=(sz[i]<n?sz[i]+1:1);
        cnt[p1]++;
        cnt[p2]++;
    }

    int know=0,unc=n,yu=w;
    for(int i=1;i<n;i++){
        int x,y;
        cin>>x>>y;
        yu-=y;
        know+=2*y;
        int p1=x;
        int p2=(sz[x]<n?sz[x]+1:1);
        if(--cnt[p1]==0) unc--;
        if(--cnt[p2]==0) unc--;
        cout<<know+unc*yu<<" ";
    }
    cout<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}