#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
    int p1,p2,p3,p4;
    cin>>p1>>p2>>p3>>p4;
    int n=min({p1,p2,p3});
    vector<int>dp(n+1,-INF);

    int ans=-INF;
    for(int i=0;i<=n;i++){
        dp[i]=i+(p1-i)/2+(p2-i)/2+(p3-i)/2+p4/2;
        ans=max(ans,dp[i]);
    }

    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}