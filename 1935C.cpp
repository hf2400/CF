#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
    int a,b;
    bool operator<(const node&it){
        return b<it.b;
    }
};
void solve(){
    int n,l;
    cin>>n>>l;
    int INF=l+1;
    vector<node>pe(n+1);
    for(int i=1;i<=n;i++)
        cin>>pe[i].a>>pe[i].b;
    sort(pe.begin()+1,pe.end());

    //for(int i=1;i<=n;i++) cout<<pe[i].a<<" "<<pe[i].b<<'\n';

    vector<vector<int>>dp(n+1,vector<int>(n+1,INF));
    for(int i=0;i<=n;i++) dp[i][0]=0;
    vector<int>mi_ed(n+1,-1);
    mi_ed[0]=0;
    int ans=0;
    for(int i=1;i<=n;i++){
        vector<int>n_ed;
        n_ed=mi_ed;
        for(int j=1;j<=i;j++){
            int k=mi_ed[j-1];
            if(k==-1) continue;
            if(dp[k][j-1]>=INF) continue;
            int w=pe[i].a;
            if(i>1&&j>1) w+=pe[i].b-pe[k].b;
            dp[i][j]=min(dp[i][j],dp[k][j-1]+w);
            int kk=n_ed[j];
            if(kk==-1) n_ed[j]=i;
            else if(dp[i][j]-pe[i].b<dp[kk][j]-pe[kk].b) n_ed[j]=i;
            if(dp[i][j]<=l) ans=max(ans,j);
        }
        mi_ed=n_ed;
    }
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}