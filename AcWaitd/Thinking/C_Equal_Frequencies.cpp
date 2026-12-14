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
void wait()
{
    int n;cin >> n;
    string s ;cin >> s;
    map<char,int>mp;
    rep(i,0,n-1)
    {
        mp[s[i]]++;
    }
    // int cnt = n;
    // int div = mp.size();
    //   //寻求最终归于哪个更小
    // //类似排队？，归于中间？需要统计拥有字母数，除不尽取floor，
    
    // int x = cnt/div;
    // //每个字母次数修改为这样
    // //如何修改，对于大于x，先满足小于的，否则扩充新
    //不对，可以将小的， 例如1直接消失
    // map<int,int>st;
    // rep(i,0,25)
    // {
    //     if(mp.count('a'+i))
    //     st[mp['a'+i]]++;
    // }
    // //找到满足的最小
    // ll mn = 1e9;
    // int p =0;
    // int l = n/26,r = n;
    // for(int i = max(l,1);i<=r;i++)
    // {
    //     ll s =0 ;
    //     for(auto e:st)
    //     {
    //         s+=abs((min(abs(e.first-i),e.first))*e.second);//可以选择消失
    //     }
    //     if(s<mn)
    //     {
    //         mn = s;
    //         p =i;
    //     }
    // }
    // //找到最好次数，如何修改
    // cout << mn << '\n';
    //优化枚举，选择最终保留k个字母
    vector<PII>st;
    rep(i,0,25)
    {
        st.push_back({mp['a'+i],i});
    }
    sort(st.rbegin(),st.rend());//选择最大的k个
    int mn = 1e9;
    int p =0;
    rep(k,1,26)
    {
        if(n%k!=0)continue;
        int x = n/k;//每个字母保留
        int sum = 0;

    rep(i,0,k-1)
    {
        sum += min(st[i].first,x);//能够保留的数量
    }

    if(n-sum<mn)
    {
        mn = n-sum;
        p = k;//记录最佳种类数
    }
    }
    cout << mn<<'\n';
    int x = n/p;
int cnt[26]={0};

rep(i,0,p-1)
{
    cnt[st[i].second] = x;//每种字符目标数量
}

vector<int>pos;
rep(i,0,n-1)
{
    int c = s[i]-'a';
    if(cnt[c]>0)
    {
        cnt[c]--;//直接保留
    }
    else
    {
        pos.push_back(i);//多余的位置
    }
}

//剩余cnt就是需要补充的字符数量
rep(i,0,25)
{
    while(cnt[i]>0)
    {
        s[pos.back()] = 'a'+i;
        pos.pop_back();
        cnt[i]--;
    }
}

cout << s << '\n';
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
