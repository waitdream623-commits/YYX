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
typedef pair<ll,int>PII;
ll INF=1LL<<60;
#define rep(i,m,n) for(int i=m;i<=n;++i)
#define lc p<<1
#define rc p<<1|1
#define lowbit(x) (x&-x)
const int N = 400 + 10;
#define int ll
int n,m,s,t;
//拆点限制流量
//建图
struct Edge{
    int to,limit,cost;
};
vector<Edge>edge;
vector<int>g[N];//存该点所连边
void add(int a,int b,int w,int c)
{
    g[a].push_back(edge.size());
    edge.push_back({b,w,c});

}
int h[N];//势能
void SPFA()
{
    fill(h+1,h+1+n,INF);
    vector<bool>inq(n+1);
    //没判断负费用环
    queue<int>q;
    q.push(s);
    h[s]=0;
    inq[s]=1;
    while(q.size())
    {
        auto a = q.front();
        q.pop();
        inq[a]=0;
        for(auto idx:g[a])
        {
            int b = edge[idx].to;
            int l = edge[idx].limit;
            int c = edge[idx].cost;
            if(l>0&&h[a]+c<h[b])
            {
                h[b]=h[a]+c;
                if(!inq[b])
                {
                    q.push(b);
                    inq[b]=1;
                }
            }
        }
    }
}
int flow[N];//流量
int pre[N];//前驱信息
int dis[N];
void dj()
{
    fill(flow+1,flow+1+n,-1);
    fill(dis,dis+1+n,INF);
    priority_queue<PII,vector<PII>,greater<PII>>q;
    q.push({0,s});
    dis[s] =0;
    flow[s]=1e9;
    while(q.size())
    {
        auto [d,a] = q.top();
        q.pop();
        if(d!=dis[a])
        continue;
          for(auto idx:g[a])
        {
            int b = edge[idx].to;
            int l = edge[idx].limit;
            int c = edge[idx].cost+h[a]-h[b];
            if(l>0&&dis[a]+c<dis[b])
            {
                dis[b]=dis[a]+c;
                q.push({dis[b],b});
                 flow[b] = min(flow[a],l);
                pre[b]=idx;

            }
        }
    }

}
ll mincost=0,maxflow=0;
ll ans[200];
int p =0;
void SSP()
{
    SPFA();
    dj();
    while(flow[t]!=-1)
    {
        for(int idx = t;idx!=s;idx = edge[pre[idx]^1].to)
        {
            edge[pre[idx]^1].limit+=flow[t];
            edge[pre[idx]].limit-=flow[t];

        }
        mincost+=flow[t]*(dis[t]-h[s]+h[t]);
        maxflow+=flow[t];
        rep(i,1,n)
        {
            if(dis[i]!=INF)
            h[i]+=dis[i];
        }
        ans[++p] = mincost;
        dj();
    }
}
void wait()
{
    int k;cin >> k;
    s = 301,t=302;
    n = t;
    rep(i,1,150)
    {
        add(s,i,1,0);
        add(i,s,0,0);
    }
    rep(i,151,300)
    {
        add(i,t,1,0);
        add(t,i,0,0);
    }
    rep(i,1,k)
    {
        int a,b,c;
        cin >> a >> b >> c;
        add(a,b+150,1,-c);
        add(b+150,a,0,c);
    }
    SSP();
    cout << p<<'\n';
    rep(i,1,p)
    {
        cout << -ans[i]<<'\n';
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
