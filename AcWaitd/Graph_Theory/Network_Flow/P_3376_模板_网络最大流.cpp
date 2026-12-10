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
vector<int>graph[N];//
vector<int>edge;
//链式前向星存图
int head[210];//存放节点
int ne[10010];//边
int to[10010];//边
int limit[10010];
int pre[210];//往回记录，只需要找到一条路
int flow[210];
int n,m,s,t;
void bfs()
{
    fill(flow+1,flow+1+n,-1);
    queue<int>q;
    flow[s]=1e9;
    q.push(s);
    while(q.size())
    {
        auto a = q.front();
        q.pop();
        for(int e = head[a];e;e = ne[e])
        {
            int v = to[e];//节点
            int lim = limit[e];//存在数组中
            if(lim>0&&flow[v]==-1)//不往回走
            {
                flow[v] = min(lim,flow[a]);
                pre[v]=e;//记录前驱节点位置
                q.push(v);
                if(v==t)
                {
                    return;
                }
            }
        }

    }
}
ll maxflow()
{
    ll ans = 0;
    bfs();
    while(flow[t]!=-1)
    {
        ans +=flow[t];
        for(int u = t;u!=s;u = to[pre[u]^1])//记录的是前驱数组存放位置，找到前驱数组的前一个转移
        {
            limit[pre[u]]-=flow[t];//处理完前驱
            limit[pre[u]^1] +=flow[t];
        }
        bfs();
    }
    return ans;
}
void wait()
{
    cin >>  n >> m >> s >> t;
    int idx = 2;//从二开始
    auto add = [&](int a, int b, ll c)
    {
        to[idx] = b;
        limit[idx] = c;
        ne[idx] = head[a];
        head[a] = idx++;
    };
    rep(i,1,m)
    {
        int a,b,c;
        cin >> a >> b >> c;//需要建立反向边
        add(a, b, c);
        add(b, a, 0);
    }
    
    cout << maxflow()<<'\n';
   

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
