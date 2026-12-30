#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
struct node{
    int l,r;
};
void solve(){
    int n;
    cin>>n;
    vector<int>a(n+2);
    vector<node>boder(n+2);
    boder[0]={0,0},boder[n+1]={n+1,n+1};
    for(int i=1;i<=n;i++) cin>>a[i];

    for(int l=1;l<=n;l++){
        int r=l;
        while(r<=n&&a[l]==a[r]) r++;
        r--;
        for(int i=l;i<=r;i++)
            boder[i]={l,r};
        l=r;
    }

    vector<int>pre(n+1);
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];

    vector<int>ans(n+1,-1);
    for(int i=1;i<=n;i++){
        int res=INF;

        if(a[i-1]>a[i]||a[i+1]>a[i]){
            ans[i]=1;
            continue;
        }

        int l=boder[i-1].l-1;
        if(l>0){
            int idl=lower_bound(pre.begin(),pre.begin()+l,pre[i-1]-a[i])-pre.begin();
            idl--;
            if(idl>=0) res=min(res,i-idl-1);
        }
        int r=boder[i+1].r+1;
        if(r<=n){
            int idr=upper_bound(pre.begin()+r,pre.end(),a[i]+pre[i])-pre.begin();
            if(idr<=n) res=min(res,idr-i);
        }
        if(res!=INF) ans[i]=res;
    }

    for(int i=1;i<=n;i++) cout<<ans[i]<<" ";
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