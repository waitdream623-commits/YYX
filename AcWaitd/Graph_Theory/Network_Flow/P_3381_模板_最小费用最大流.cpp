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
// int head[N],nxt[N],to[N],limit[N],cost[N];//建图
// int idx = 2;//0被标记为结束位置
// void addl(int a,int b,int w,int c)
// {
//     to[idx]=b;
//     limit[idx] = w;
//     cost[idx]=c;
//     nxt[idx]=head[a];
//     head[a] = idx++;
// }
struct Edge
{
    int to,limit,cost;
};

vector<Edge> edge;
vector<int> g[N];

void add(int a,int b,int w,int c)
{
    g[a].push_back(edge.size());//0开始
    edge.push_back({b,w,c});
}
int h[N];//最低势能
int n,m,s,t;
bool SPFA()
{
    vector<int>cnt(n+1,0);//判断是否有负费用环
    vector<bool>inq(n+1,false);
    queue<int>q;
    //不用超级源点
    rep(i,1,n)
    {
        q.push(i);
        inq[i] = 1;
    }
    while(q.size())
    {
        auto a = q.front();
        q.pop();
        inq[a] = 0;
        for(auto idx:g[a])
        {
            int b = edge[idx].to;
            int l = edge[idx].limit;
            int c = edge[idx].cost;
            if(l>0&&h[a]+c<h[b])
            {
                h[b] = h[a]+c;
                if(!inq[b])
                {
                    q.push(b);
                    inq[b]=1;
                }
                cnt[b] = cnt[a]+1;
                if(cnt[b]>=n)
                {
                    return true;
                }
            }
        }
    }
    return false;

}
int dist[N];
int pre[N];
int flow[N];
void dj()
{
    fill(dist+1,dist+1+n,1e9);
    fill(flow+1,flow+1+n,-1);
    priority_queue<PII,vector<PII>,greater<PII>>q;
    q.push({0,s});
    dist[s] = 0;
    flow[s] = INT_MAX;
    while(q.size())
    {
        auto [d,a] = q.top();
        q.pop();

        if(dist[a]!=d)
        {
            continue;
        }
        for(auto idx:g[a])
        {
             int b = edge[idx].to;
            int l = edge[idx].limit;
            int c = edge[idx].cost+h[a]-h[b];
            if(l>0&&dist[a]+c<dist[b])
            {
                flow[b] = min(flow[a],l);
                dist[b] = dist[a]+c;
                pre[b] = idx;//来的边
                q.push({dist[b],b});
            }

        }

    }
}
ll mincost=0,maxflow=0;
void SSP()
{
    dj();
    while(flow[t]!=-1)
    {
        for(int idx = t;idx!=s;idx = edge[pre[idx]^1].to)
        {
            edge[pre[idx]].limit-=flow[t];
            edge[pre[idx]^1].limit+=flow[t];
            
        }
        maxflow+=flow[t];
        mincost+=flow[t]*(dist[t]-h[s]+h[t]);//需要恢复原数值
        //更新势能，保证反向边也大于等于0
        rep(i,1,n)
        {
            if(dist[i]!=1e9)//不可达节点忽略
                h[i]+=dist[i];
        }
        dj();
    }
}
void wait()
{
    cin >> n >> m >>s >> t;
    rep(i,1,m)
    {
        int a,b,w,c;
        cin >> a >> b >>w >>c;
        add(a,b,w,c);
        add(b,a,0,-c);
    }
    if(SPFA())
    {
        cout << -1 << '\n';
    }
    else
    {
        SSP();
        cout <<maxflow<<' '<<mincost;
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
