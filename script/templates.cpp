// https://github.com/touma6174/atcoder-note.git
#ifdef ONLINE_JUDGE
#include <atcoder/all>
#include <bits/stdc++.h>
#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#define dump(...)
#else
#include <acl_bits_cpp-dump.hpp>
#define _GLIBCXX_DEBUG
#define dump(...) cpp_dump(__VA_ARGS__)
#endif
using namespace atcoder;
using namespace std;
using ll = long long;
using pll = pair<ll, ll>;
template <typename T>
using vec = vector<T>;
#define rep(i, n) for (ll i = 0; i < (ll)(n); ++i)
#define rep2(i, s, n) for (ll i = (s); i < (ll)(n); ++i)
#define all(v) (v).begin(), (v).end()
inline void yn(bool x) { cout << (x ? "Yes" : "No") << "\n"; }
template <class T, class U>
istream &operator>>(istream &is, pair<T, U> &p) { return is >> p.first >> p.second; }
template <class T, class U>
ostream &operator<<(ostream &os, const pair<T, U> &p) { return os << p.first << ' ' << p.second; }
constexpr char el = '\n';
constexpr ll inf = LLONG_MAX >> 2;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}
