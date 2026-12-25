// https://github.com/touma6174/atcoder-note.git
#ifdef ONLINE_JUDGE
#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#else
#define _GLIBCXX_DEBUG
#endif
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace atcoder;
using namespace std;
using ll = long long;
using pq = priority_queue<ll>;
using qp = priority_queue<ll, vector<ll>, greater<ll>>;
#define rep(i, n) for (ll i = 0; i < (ll)(n); ++i)
#define rep2(i, s, n) for (ll i = (s); i < (ll)(n); ++i)
#define all(v) (v).begin(), (v).end()
inline void yn(bool x) { cout << (x ? "Yes" : "No") << "\n"; }
constexpr char el = '\n';
constexpr ll inf = LLONG_MAX >> 2;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}
