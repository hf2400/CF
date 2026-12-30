#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
    int n,c;
    cin>>n>>c;
    vector<int>s(n+1);
    for(int i=1;i<=n;i++) cin>>s[i];

    int ans,even=0,odd=0;
    for(int i=1;i<=n;i++){
        if(s[i]%2) odd++;
        else even++;
    }

    ans=(c+1)*(c+2)/2;
    for(int i=1;i<=n;i++){
        ans-=s[i]/2+1;
        ans-=c-s[i]+1;
    }
    
    ans+=even*(even+1)/2+odd*(odd+1)/2;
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