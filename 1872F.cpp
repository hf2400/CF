#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
    int n;
    cin>>n;
    vector<vector<int>>g(n+1);
    vector<int>in(n+1);
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        g[i].push_back(x);
        in[x]++;
    }
    vector<int>val(n+1);
    for(int i=1;i<=n;i++) cin>>val[i];

    vector<int>ans;
    queue<int>q;
    for(int i=1;i<=n;i++){
        if(in[i]==0) q.push(i);
    }

    while(!q.empty()){
        int u=q.front();
        q.pop();
        ans.push_back(u);
        for(int v:g[u]){
            if(--in[v]==0) q.push(v);
        }
    }

    vector<int>from(n+1);
    vector<bool>vis(n+1);
    int p;
    auto dfs=[&](auto &self,int u,int fa)->void{
        from[u]=fa;
        vis[u]=true;
        for(int v:g[u]){
            if(in[v]==0) continue;
            if(vis[v]){
                for(int i=u;i;i=from[i]){
                    if(val[i]<val[p]) p=i;
                }
                return;
            }
            self(self,v,u);
        }
    };

    for(int i=1;i<=n;i++){
        if(in[i]==0||vis[i]) continue;
        p=i;
        dfs(dfs,i,0);
        for(int x=g[p][0];x!=p;x=g[x][0])
            ans.push_back(x);
        ans.push_back(p);
    }
    for(int x:ans) cout<<x<<" ";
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