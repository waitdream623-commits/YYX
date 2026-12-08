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
vector<int>edge[N];
int de[N];
bool  dfs(int x,int f)
{
    if(de[x]-1>=2)return true;//可以直接连在上面
    for(auto e:edge[x])
    {
        if(e==f)continue;
        if(de[e]>=2)return true;
        dfs(e,x);
    }
    return false;

}
void wait()
{
    int n;cin >> n;
    fill(de,de+n+1,0);
    rep(i,1,n-1)
    {
        int a,b;cin >> a >> b;

        edge[a].push_back(b);
        edge[b].push_back(a);
        de[a]++;
        de[b]++;
    }
    ll ans=0;
    bool f=0,f1=0;
    rep(i,1,n)
    {
        if(de[i]==1)
        {
            ans++;
        }
        if(de[i]==2)
        {
            int t=0;
            for(auto e:edge[i])
            {
                if(dfs(e,i))
                {
                    t++;
                }
            }
            if(t==2)
            {
                f=1;
                for(auto e:edge[i])
                {
                      if(de[e]==2)//可能增加两个
                    {
                        f1=1;
                    }
                }
            }
        }
    }
    if(f)ans++;
    if(f1)ans++;
    
    cout <<  ans << '\n';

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
