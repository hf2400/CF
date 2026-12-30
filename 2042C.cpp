#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
    int n,k;
    string s;
    cin>>n>>k>>s;
    s=" "+s;
    vector<int>c(n+1);
    int a=0,b=0;
    for(int i=n;i>=1;i--){
        if(s[i]=='1') a++;
        else b++;
        c[i]=a-b;
    }
    sort(c.begin()+2,c.end(),greater<int>());
    int sum=0;
    int i;
    for(i=2;i<=n&&sum<k;i++)
        sum+=c[i];
    int ans=-1;
    if(sum>=k) ans=i-1;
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