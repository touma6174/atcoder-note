#include <bits/stdc++.h>
using namespace std;

template <class T, class F>
struct SparseTable {
    int N, LOG;
    F op;
    vector<int> lg;
    vector<vector<T>> st;

    SparseTable(const vector<T> &A, F op)
        : N(A.size()), op(op) {

        LOG = N > 0 ? bit_width((unsigned)N) : 0;

        lg.assign(N + 1, 0);
        for (int i = 2; i <= N; i++) {
            lg[i] = lg[i / 2] + 1;
        }

        st.push_back(A);

        for (int k = 1; k < LOG; k++) {
            int len = 1 << k;
            int half = len >> 1;

            vector<T> cur(N - len + 1);

            for (int i = 0; i + len <= N; i++) {
                cur[i] = op(
                    st[k - 1][i],
                    st[k - 1][i + half]);
            }

            st.push_back(move(cur));
        }
    }

    T query(int l, int r) const {
        // Returns op(A[l:r])
        assert(0 <= l && l < r && r <= N);

        int k = lg[r - l];
        int len = 1 << k;

        return op(
            st[k][l],
            st[k][r - len]);
    }
};

// 使用例
int main() {
    vector<int> A = {5, 2, 7, 1, 6, 3, 8, 4};

    SparseTable<int, function<int(int, int)>> st_min(
        A, [](int a, int b) {
            return min(a, b);
        });

    SparseTable<int, function<int(int, int)>> st_max(
        A, [](int a, int b) {
            return max(a, b);
        });

    cout << st_min.query(1, 7) << '\n'; // 1
    cout << st_max.query(1, 7) << '\n'; // 8
}
