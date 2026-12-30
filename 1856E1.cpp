#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
void solve(){
	int n,k;
	cin>>n>>k;
	vector<int>a(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	
	if(a[1]>1){
		cout<<1<<"\n";
		return;
	}
	
	auto check=[&](int p)->bool{
		int limt=upper_bound(a.begin()+1,a.end(),p)-a.begin();
		limt--;
		int vc=0;
		for(int i=limt;i>1;i--){
			int q=a[i];
			int m=p-q+1;
			m-=vc+1;
			if(m>=0){
                int d=m/i+1;
                d=min(k,d);
                vc+=d;
            }
		}
		return p-vc>=k+1;
	};

    //for(int i=2;i<=2;i++) cout<<check(i);
	
	int l=k+1,r=INF;
	int ans=INF;
	while(l<=r){
		int mid=(l+r)>>1;
		if(check(mid)){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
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