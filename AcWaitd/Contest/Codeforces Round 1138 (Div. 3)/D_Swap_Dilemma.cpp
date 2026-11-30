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
// 用归并排序统计 [l, r) 的逆序对，同时将这一段排好序。
ll inv(vector<int>& a, vector<int>& tmp, int l, int r) {
    if (r - l <= 1) return 0;

    int m = (l + r) / 2;
    ll ans = inv(a, tmp, l, m);
    ans += inv(a, tmp, m, r);

    int i = l, j = m, p = l;
    while (i < m && j < r) {
        if (a[i] <= a[j]) {
            tmp[p++] = a[i++];
        } else {
            ans += m - i;  // 左半段剩下的数都比 a[j] 大
            tmp[p++] = a[j++];
        }
    }

    while (i < m) tmp[p++] = a[i++];
    while (j < r) tmp[p++] = a[j++];

    copy(tmp.begin() + l, tmp.begin() + r, a.begin() + l);
    return ans;
}

void wait() {
    int n;
    cin >> n;

    vector<int> a(n), b(n), tmp(n);
    for (int& x : a) cin >> x;
    for (int& x : b) cin >> x;

    ll x = inv(a, tmp, 0, n);
    ll y = inv(b, tmp, 0, n);

    // 此时 a 和 b 已经升序排列，可以直接比较。
    cout << (a == b && x % 2 == y % 2 ? "YES\n" : "NO\n");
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
