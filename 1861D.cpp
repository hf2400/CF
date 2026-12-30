#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
	int n;
    cin>>n;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    vector<vector<int>>dp(n+1,vector<int>(2,INF));
    dp[0][0]=dp[0][1]=0;
    for(int i=1;i<=n;i++){
        dp[i][0]=min(dp[i][0],dp[i-1][0]+(a[i-1]>a[i]?0:1));
        dp[i][1]=min({dp[i][0],dp[i-1][0],dp[i-1][1]+(a[i-1]<a[i]?0:1)});
    }
    int ans=min(dp[n][0],dp[n][1]);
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