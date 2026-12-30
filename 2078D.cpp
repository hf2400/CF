#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18;
struct node{
    char op;
    int w;
};
void solve(){
    int n;
    cin>>n;
    vector<vector<node>>a(n+1,vector<node>(2));
    for(int i=1;i<=n;i++)
        cin>>a[i][0].op>>a[i][0].w>>a[i][1].op>>a[i][1].w;

    vector<int>b0(n+2,1),b1(n+2,1);
    for(int i=n;i>=1;i--){
        int mx=max(b0[i+1],b1[i+1]);
        if(a[i][0].op=='+') b0[i]=b0[i+1];
        else b0[i]=b0[i+1]+(a[i][0].w-1)*mx;
        if(a[i][1].op=='+') b1[i]=b1[i+1];
        else b1[i]=b1[i+1]+(a[i][1].w-1)*mx;
    }

    int res0=1,res1=1;
    for(int i=1;i<=n;i++){
        int add=0;
        if(a[i][0].op=='+') add+=a[i][0].w;
        else add+=(a[i][0].w-1)*res0;
        if(a[i][1].op=='+') add+=a[i][1].w;
        else add+=(a[i][1].w-1)*res1;

        if(b0[i+1]>=b1[i+1]) res0+=add;
        else res1+=add;
    }
    cout<<res0+res1<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}

// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// struct node{
//     char op;
//     int w;
// };

// void solve(){
//     int n;
//     cin>>n;
//     vector<vector<node>>a(n+1,vector<node>(2));

//     for(int i=1;i<=n;i++)
//         cin>>a[i][0].op>>a[i][0].w
//            >>a[i][1].op>>a[i][1].w;

//     vector<int>b0(n+2,1),b1(n+2,1);

//     // 倒序DP：计算每条路上单个人的未来最大贡献
//     for(int i=n;i>=1;i--){
//         int mx=max(b0[i+1],b1[i+1]);

//         if(a[i][0].op=='+')
//             b0[i]=b0[i+1];
//         else
//             b0[i]=b0[i+1]+(a[i][0].w-1)*mx;

//         if(a[i][1].op=='+')
//             b1[i]=b1[i+1];
//         else
//             b1[i]=b1[i+1]+(a[i][1].w-1)*mx;
//     }

//     int res0=1,res1=1;

//     // 正序贪心：将新增人数分配给贡献更大的路
//     for(int i=1;i<=n;i++){
//         int add=0;

//         if(a[i][0].op=='+')
//             add+=a[i][0].w;
//         else
//             add+=(a[i][0].w-1)*res0;

//         if(a[i][1].op=='+')
//             add+=a[i][1].w;
//         else
//             add+=(a[i][1].w-1)*res1;

//         if(b0[i+1]>=b1[i+1])
//             res0+=add;
//         else
//             res1+=add;
//     }

//     cout<<res0+res1<<"\n";
// }

// signed main(){
//     ios::sync_with_stdio(0);
//     cin.tie(0);

//     int T;
//     cin>>T;
//     while(T--) solve();

//     return 0;
// }
