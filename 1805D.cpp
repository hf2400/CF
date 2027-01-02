#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e12;
void solve(){
    int n;
    cin>>n;
    vector<vector<int>>g(n+1);
    for(int i=1;i<n;i++){
        int x,y;
        cin>>x>>y;
        g[x].push_back(y);
        g[y].push_back(x);
    }

    vector<int>down(n+1,-INF),up(n+1,-INF);
    auto dfs=[&](auto &self,int u,int fa)->void{
        down[u]=0;
        for(int v:g[u]){
            if(v==fa) continue;
            self(self,v,u);
            down[u]=max(down[u],down[v]+1);
        }
    };
    dfs(dfs,1,0);

    up[1]=0;
    auto dfs2=[&](auto &self,int u,int fa)->void{
        int mx=0,mx2=0;
        for(int v:g[u]){
            if(v==fa) continue;
            if(down[v]>down[mx]){
                mx2=mx;
                mx=v;
            }
            else if(down[v]>down[mx2]) 
                mx2=v;
            up[v]=up[u]+1;
        }
        for(int v:g[u]){
            if(v==fa) continue;
            if(v==mx) up[v]=max(up[v],down[mx2]+2);
            else up[v]=max(up[v],down[mx]+2);
            self(self,v,u);
        }
    };
    dfs2(dfs2,1,0);

    vector<int>cnt(n+1);
    for(int i=1;i<=n;i++){
        int x=max(down[i],up[i]);
        // cout<<x<<" ";
        cnt[x]++;
    }

    int ans=1;
    for(int i=1;i<=n;i++){
        cout<<ans<<" ";
        ans+=cnt[i];
        ans=min(ans,n);
    }
    cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T=1;
	// cin>>T;
	while(T--) solve();
	return 0;
}

//将每个点到最远点的距离归类，找到k与cnt的关系
//可以使用换根dp，求cnt
//也可以使用某点到树上最远距离为树上直径的两个端点之一求cnt