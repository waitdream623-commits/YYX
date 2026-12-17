#include <bits/stdc++.h>
using namespace std;
#ifndef DEBUG
struct __X {
  __X& operator<<(const auto& str) {return *this;}
  void sp(const string& str = "") {}
} dout;
#define debug(x)
#endif
#define int long long
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int>PII;
int INF=0x3f3f3f3f;
#define rep(i,m,n) for(int i=m;i<=n;++i)
#define lc p<<1
#define rc p<<1|1
#define lowbit(x) (x&-x)
const int N = 1e6 + 10;
int belong[N];//归属强连通
int low[N];
int dfn[N];
int p=0;
vector<int>edge[N];
stack<int>st;
int scc;
void tarjan(int u)
{
    belong[u] = 0;
    low[u] = dfn[u] = ++p;
    //加入栈，后续扎口袋确定为一个强连通
    st.push(u);
    for(auto v:edge[u])
    {
        // if(v==u)continue;//排除自环,不用处理自环，最多执行一次else
        if(dfn[v]==0)//树边
        {
            tarjan(v);
            low[u] = min(low[u],low[v]);
        }
        else
        {
            if(belong[v]==0)//不是弃边,是回边
            {
                low[u] = min(low[u],dfn[v]);
            }
        }

    }
    //处理完反回
    if(low[u]==dfn[u])//说明可以扎口袋
    {
        int pop = st.top();
        st.pop();
        belong[pop]=++scc;
        while(pop!=u)
        {
            pop = st.top();
            st.pop();
            belong[pop]=scc;
        }
    }
}
void wait()
{
    int n,m;cin >> n >> m;
    rep(i,1,m)
    {
        int u,v;
        cin >>u>>v;
        edge[u].push_back(v);
    }
    //可能不连通
    for(int i =1;i <= n;i++)
    {
        if(dfn[i]==0)
        {
            tarjan(i);
        }
    }
    cout << scc<<'\n';
    vector<vector<int>>ans(scc+1);
    rep(i,1,n)
    {
        ans[belong[i]].push_back(i);
    }
    vector<int>vis(scc+1,0);
    rep(i,1,n)
    {
        if(!vis[belong[i]])
        {
            for(auto e:ans[belong[i]])
            {
                cout << e <<' ';
            }
            cout << '\n';
            vis[belong[i]]=1;
        }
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
