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
vector<PII>edge[N];
int h[N];//最低势能改变负边权
int n,m;
bool SPFA(int s)
{
    fill(h+1,h+1+n,1e9);
    queue<int>q;
    q.push(s);
    vector<bool>inq(n+1,0);
    vector<int>cnt(n+1,0);//记录松弛次数
    while(q.size())
    {
        auto a = q.front();
        q.pop();
        inq[a]=0;
        for(auto [e,w]:edge[a])
        {
            if(h[a]+w>=h[e])continue;
            h[e] = h[a] + w;
            cnt[e] = cnt[a] + 1;
            if (cnt[e] >= n + 1) return true;

            if (!inq[e])
            {
                inq[e] = true;
                q.push(e);
            }
        }

    }
                return false;
}
ll dj(int s)
{
    vector<ll>dis(n+1,1e9);
    vector<bool>vis(n+1,0);
    using T = pair<ll,int>;
    priority_queue<T,vector<T>,greater<T>>q;
    q.push({0,s});
    dis[s] = 0;
    while(q.size())
    {
         auto [d,a] = q.top();//前者为距离，后者为点
         q.pop();
        if(vis[a])
        {
            continue;
        }
        vis[a]=1;
        for(auto [e,w]:edge[a])
        {
            if(!vis[e]&&dis[a]+w<dis[e])
            {
                dis[e] = dis[a]+w;
                q.push({dis[e],e});
            }
        }
        
    }
    ll res=0;
    rep(i,1,n)
    {
        ll d = dis[i];
        if(d!=1e9)
        d = (dis[i]-(h[s]-h[i]));
        res+=i*d;//记得恢复正确权值
    }
    return res;
}
void wait()
{
    cin >> n >> m;
    rep(i,1,m)
    {
        int a,b,w;
        cin >> a >> b >> w;
        edge[a].push_back({b,w});
    }
    rep(i,1,n)
    {
        edge[0].push_back({i,0});
    }
    
    if(SPFA(0))//超级源点
    {
        cout << -1 << '\n';
        return ;
    }
    //处理负权值
    rep(i,1,n)
    {
        for(auto& [e,w]:edge[i])
        {
            w = h[i]+w-h[e];
        }
    }
    //跑dj算法
    rep(i,1,n)
    {

        cout << dj(i)<<'\n';
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
