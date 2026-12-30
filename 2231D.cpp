#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e16;
void solve(){
    int n;
    string s;
    cin>>n>>s;
    s=" "+s;
    vector<int>a(n+1,-INF),c(n+1,-INF);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>c[i];

    for(int i=2;i<=n;i++){
        if(c[i]<c[i-1]){
            cout<<"NO\n";
            return;
        }
    }

    vector<int>b(n+1,-INF);
    b[0]=0;
    vector<bool>vis(n+1);
    b[1]=c[1];
    vis[1]=true;
    //cout<<s[1]<<" "<<c[1]<<'\n';
    if(s[1]=='1'){
        if(a[1]!=c[1]){
            cout<<"NO\n";
            return;
        }
    }
    else a[1]=c[1];
    for(int i=2;i<=n;i++){
        if(c[i]<c[i-1]){
            cout<<"NO\n";
            return;
        }
        if(c[i]!=c[i-1]){
            b[i]=c[i];
            vis[i]=true;
        }
    }
    for(int i=n;i>=1;i--){
        if(!vis[i]||s[i]=='0') continue;
        if(i>1){
            if(vis[i-1]){
                if(b[i-1]!=b[i]-a[i]){
                    cout<<"NO\n";
                    return;
                }
            }
            else{
                b[i-1]=b[i]-a[i];
                vis[i-1]=true;
            }
        }
    }
    for(int i=2;i<=n;i++){
        if(s[i]=='1'){
            b[i]=b[i-1]+a[i];
        }
        else{
            a[i]=b[i]-b[i-1];
        }
    }
    for(int i=2;i<=n;i++)
        if(c[i]!=max(c[i-1],b[i])){
            cout<<"NO\n";
            return;
        }
    cout<<"YES\n";
    for(int i=1;i<=n;i++) cout<<a[i]<<" ";
    cout<<"\n";
}
signed main(){

    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}