#include <algorithm>
#include <utility>
#include <vector>

template <class T = long long>
struct weighted_dsu {
    int n;
    std::vector<int> parent_or_size;
    std::vector<T> pot; // pot[x] = weight(x) - weight(parent[x])（経路圧縮後は根からの差）

    explicit weighted_dsu(int n = 0)
        : n(n), parent_or_size(n, -1), pot(n, T{}) {}

    // weight(b) - weight(a) = w となるように併合し、新しい代表元を返す
    int merge(int a, int b, T w) {
        int ra = leader(a);
        int rb = leader(b);
        if (ra == rb)
            return ra;

        // サイズが大きい方を新しい親にする
        if (-parent_or_size[ra] < -parent_or_size[rb]) {
            std::swap(ra, rb);
            std::swap(a, b);
            w = -w;
        }

        // weight(b) - weight(a) = w より:
        // (weight(rb) + pot[b]) - (weight(ra) + pot[a]) = w
        // => weight(rb) - weight(ra) = w + pot[a] - pot[b]
        pot[rb] = w + pot[a] - pot[b];
        parent_or_size[ra] += parent_or_size[rb];
        parent_or_size[rb] = ra;
        return ra;
    }

    bool same(int a, int b) {
        return leader(a) == leader(b);
    }

    int leader(int a) {
        if (parent_or_size[a] < 0)
            return a;
        int r = leader(parent_or_size[a]);
        pot[a] += pot[parent_or_size[a]];
        return parent_or_size[a] = r;
    }

    int size(int a) {
        return -parent_or_size[leader(a)];
    }

    // leader(a) を 0 としたときの a の重み
    T weight(int a) {
        leader(a);
        return pot[a];
    }

    // same(a, b) が true のとき weight(b) - weight(a) を返す
    T diff(int a, int b) {
        return weight(b) - weight(a);
    }

    std::vector<std::vector<int>> groups() {
        std::vector<int> leader_buf(n), group_size(n);
        for (int i = 0; i < n; ++i) {
            leader_buf[i] = leader(i);
            group_size[leader_buf[i]]++;
        }
        std::vector<std::vector<int>> result(n);
        for (int i = 0; i < n; ++i) {
            result[i].reserve(group_size[i]);
        }
        for (int i = 0; i < n; ++i) {
            result[leader_buf[i]].push_back(i);
        }
        result.erase(
            std::remove_if(result.begin(), result.end(),
                           [](const std::vector<int> &v) { return v.empty(); }),
            result.end());
        return result;
    }
};
