#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
    int n,l,r;
    cin>>n>>l>>r;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    vector<int>pre(n+1);
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]^a[i];

    auto dfs=[&](auto &self,int m)->int{
        if(m<=n) return pre[m];
        int res=pre[n];
        if(n%2){
            if((m-n)%2)
                res^=self(self,m/2);
        }
        else{
            res^=pre[n/2];
            if((m-n)%2==0)
                res^=self(self,m/2);
        }
        return res;
    };
    if(l<=n) cout<<a[l]<<"\n";
    else cout<<dfs(dfs,l/2)<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}