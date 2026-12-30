#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
struct node{
    int id,w;
    bool operator<(const node&it)const{
        return w<it.w;
    }
};
void solve(){
	int n,k;
    cin>>n>>k;
    vector<node>a(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i].w;
        a[i].id=i;
    }
    sort(a.begin()+1,a.end());
    int id1=1,id2=2;
    for(int i=1;i<n;i++){
        if((a[id1].w^a[id2].w)>(a[i].w^a[i+1].w)){
            id1=i;
            id2=i+1;
        }
    }

    int x=a[id1].w,y=a[id2].w,z=0;
    for(int i=k-1;i>=0;i--){
        int nx=((1LL<<i)&x);
        int ny=((1LL<<i)&y);
        if(nx==ny)
            if(nx==0) z+=(1LL<<i);
    }

    cout<<a[id1].id<<" "<<a[id2].id<<" "<<z<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    // int x,y,z;
    // cin>>x>>y>>z;
    // cout<<((x^z)&(y^z))<<"\n";

    // int a,b,c;
    // cin>>a>>b>>c;
    // cout<<((a^c)&(b^c));
	int T=1;
	cin>>T;
	while(T--) solve();
	return 0;
}