#include <bits/stdc++.h>
using namespace std;
#ifndef DEBUG
struct __X {
  __X& operator<<(const auto& str) {return *this;}
  void sp(const string& str = "") {}
} dout;
#define debug(x)
#endif
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int>PII;
int INF=0x3f3f3f3f;
#define rep(i,m,n) for(int i=m;i<=n;++i)
#define lc p<<1
#define rc p<<1|1
#define lowbit(x) (x&-x)
const int N = 1e6 + 10;
int dx[] = {1,0,-1,0,1};
void wait()
{
    int n,m;cin >> n >> m;
    vector<string>s(n+1);
    rep(i,0,n-1)
    cin >> s[i];
    using T = array<int,4>;
    priority_queue<T,vector<T>,greater<T>>q;
    rep(i,0,n-1)
    {
        rep(j,0,m-1)
        {
            if(s[i][j]=='S')
            q.push({0,i,j,0});
        }   
    }
vector<vector<vector<bool>>>vis(n, vector<vector<bool>>(m, vector<bool>(2, false)));
auto pass = [](char c, int x)->bool 
{
    if (c=='#')return false;
    if (c=='0')return x==0;
    if (c=='1')return x==1;
    return true;
};
     while(q.size())
    {
       auto [dis,i,j,f] = q.top(); q.pop();
        if (vis[i][j][f]) continue;
        vis[i][j][f] = 1;
        if (s[i][j]=='E') { cout<<dis<<'\n'; return; }
        if(s[i][j]=='E')
        {
            cout<<dis<<'\n';
            return;
        }
        int nf = (f + 1) % 2; 
        if(pass(s[i][j],nf)) 
        {

            if (!vis[i][j][nf])
                q.push({dis + 1, i, j, nf});
        }
        rep(k,0,3)
        {
            int ni=i+dx[k],nj = j+dx[k+1];

            if(ni<0||ni>n-1||nj<0||nj>m-1||s[ni][nj]=='#')continue;
            if(!pass(s[ni][nj],nf))continue;
            

            if(vis[ni][nj][nf])continue;//这个点前一个位置转移来的状态
                q.push({dis+1,ni,nj,nf});//已经到这个点

        }
    }
    
    cout << -1<<'\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
