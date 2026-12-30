#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;

void solve(){
	int n,m;
    cin>>n>>m;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];

    vector<int>dp(m+2,0),d(m+2,0);
    int sum=0;
    for(int i=1;i<=n;i++){
        if(a[i]==0){
            sum++;
            dp[0]+=d[0];
            for(int j=1;j<=sum;j++){
                d[j]+=d[j-1];
                dp[j]+=d[j];
            }
            
            for(int j=sum;j>0;j--) dp[j]=max(dp[j],dp[j-1]);
            d.assign(d.size(),0);
        }
        else if(a[i]>0){
            if(a[i]<=sum){
                d[a[i]]++;
                d[sum+1]--;
            }
        }
        else{
            if(abs(a[i])<=sum){
                d[0]++;
                d[sum+a[i]+1]--;
            }
        }
    }
    dp[0]+=d[0];
    for(int j=1;j<=sum;j++){
        d[j]+=d[j-1];
        dp[j]+=d[j];
    }
    int ans=0;
    for(int i=0;i<=m;i++) ans=max(ans,dp[i]);
    cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T=1;
	// cin>>T;
	while(T--) solve();
	return 0;
}