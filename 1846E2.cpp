#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1000000000000000001;
// const int INF=1e18+5;
int n;
int get(int k,int d){
    int res=1;
    int i=1;
    for(int j=k;i<=d&&j<n&&res<=n;i++){
        // cout<<res<<" "<<j<<"\n";
        res+=j;
        // cout<<res<<"\n";
        int yu=min(n-j,n-res);
        if(yu/j>=k) j*=k;
        else{
            // cout<<i<<"\n";
            break;
        }
    }
    if(i<d) return INF;
    return res;
}
void solve(){
    cin>>n;
    
    if(n<7){
        cout<<"NO\n";
        return;
    }
    // cout<<get(1000000000,2);
    for(int d=2;d<=61;d++){
        int l=2,r=1e9;
        while(l<=r){
            int k=(l+r)>>1;
            int res=get(k,d);
            if(res==n){
                // cout<<k<<" "<<d<<"\n";
                cout<<"YES\n";
                return;
            }
            else if(res<n)
                l=k+1;
            else r=k-1;
        }
    }
    cout<<"NO\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T=1;
	cin>>T;
	while(T--) solve();
	return 0;
}