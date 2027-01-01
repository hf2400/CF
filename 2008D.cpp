#include<bits/stdc++.h>
using namespace std;
// #define int long long
const int INF=1e12;
void solve(){
	int n,m;
    cin>>n>>m;

    vector<int>fa(n+1);
    iota(fa.begin(),fa.end(),0);
    auto find=[&](auto &self,int x)->int{
        if(x==fa[x]) return x;
        return fa[x]=self(self,fa[x]);
    };

    vector<vector<int>>nxt(n+1,vector<int>(11));//x点为起始，步长为p，还没和下一点连接的点
    for(int i=1;i<=n;i++){
        for(int j=1;j<=10;j++)
            nxt[i][j]=i;
    }
    auto findnxt=[&](auto &self,int d,int x)->int{
        if(x==nxt[x][d]) return x;
        return nxt[x][d]=self(self,d,nxt[x][d]);
    };

    int ans=n;
    for(int i=1;i<=m;i++){
        int a,d,k;
        cin>>a>>d>>k;

        int x=findnxt(findnxt,d,a);
        int limt=a+d*k;
        
        while(x+d<=limt){
            int fx=find(find,x),fxd=find(find,x+d);
            if(fx!=fxd){
                ans--;
                fa[fx]=fxd;
            }

            int nx=findnxt(findnxt,d,x+d);
            nxt[x][d]=nx;
            x=nx;
        }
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

//DSU就是将集合中的点指向某一个点
//此题使用这种思想实现跳跃，避免重复遍历同一边