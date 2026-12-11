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
int a[N];
int pres[N];
void wait()
{
    int n;
    cin >> n;
    int l = 0, r = 0;
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        if (i ==1) l =x;
        if (i ==n) r =x;
    }
    //左右是否相等可以互相转变，如果不等，alice可以让其相等，对于相等，bob必输
    if (n == 2||(n >= 3 && l != r))
        cout << "Alice\n";
    else
        cout << "Bob\n";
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
