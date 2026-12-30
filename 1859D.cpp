#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
struct node{
    int l,r;
    bool operator<(const node&it)const{
        if(l!=it.l) return l<it.l;
        return r>it.r;
    }
};
void solve(){
    int n;
    cin>>n;
    vector<node>a(n+1);
    for(int i=1;i<=n;i++){
        int l,r,x,y;
        cin>>l>>r>>x>>y;
        a[i]={l,y};
    }
    sort(a.begin()+1,a.end());

    vector<node>b;
    for(int i=1;i<=n;){
        int l=a[i].l,r=a[i].r;
        while(i<=n&&a[i].l<=r){
            r=max(r,a[i].r);
            i++;
        }
        b.push_back({l,r});
    }

    int m=b.size();

    int q;
    cin>>q;
    while(q--){
        int x;
        cin>>x;
        int l=0,r=m-1;
        int res=-1;
        while(l<=r){
            int mid=(l+r)>>1;
            if(b[mid].l>x) r=mid-1;
            else if(b[mid].r<x) l=mid+1;
            else{
                res=mid;
                break;
            }
        }
        if(res==-1) cout<<x<<" ";
        else cout<<b[res].r<<" ";
    }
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