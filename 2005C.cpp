#include<bits/stdc++.h>
using namespace std;
// #define int long long
const int INF=1e12;
unordered_map<char,int>a;
void solve(){
	int n,m;
    cin>>n>>m;
    vector<string>s(n+1);
    for(int i=1;i<=n;i++) cin>>s[i];

    vector<vector<int>>dp(6,vector<int>(2,-INF));
    dp[5][0]=dp[5][1]=0;

    auto get=[&](int i,int pre)->pair<int,int>{
        int res=0;
        for(char c:s[i]){
            if(!a.count(c)) continue;
            else{
                int cur=pre%5+1;
                if(cur==a[c]){
                    if(cur==5) res+=5; 
                    pre=cur;
                }
                else res--;
            }
        }
        res-=pre%5;
        return {res,pre};
    };

    for(int i=1;i<=n;i++){
        vector<vector<int>>ndp;
        ndp=dp;

        //不拿
        for(int j=1;j<=5;j++){
            if(dp[j][0]!=-INF) ndp[j][0]=max(ndp[j][0],dp[j][0]);
            if(dp[j][1]!=-INF) ndp[j][0]=max(ndp[j][0],dp[j][1]);
        }

        //拿
        for(int j=1;j<=5;j++){
            auto [w,k]=get(i,j);
            w+=j%5;
            if(dp[j][0]!=-INF) ndp[k][1]=max(ndp[k][1],dp[j][0]+w);
            if(dp[j][1]!=-INF) ndp[k][1]=max(ndp[k][1],dp[j][1]+w);
        }

        dp=ndp;

        // for(int j=1;j<=5;j++) cout<<dp[j][0]<<" "<<dp[j][1]<<"\n";
    }

    int ans=0;
    for(int i=1;i<=5;i++)
        ans=max({ans,dp[i][0],dp[i][1]});
    cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    a['n']=1,a['a']=2,a['r']=3,a['e']=4,a['k']=5;
	int T=1;
	cin>>T;
	while(T--) solve();
	return 0;
}