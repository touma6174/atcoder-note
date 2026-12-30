格子点である3点が直角三角形をなしているか

```python
def is_right_triangle(a, b, c):
    def dot(a, b, c):
        return (
            (b[0] - a[0]) * (c[0] - a[0])
            + (b[1] - a[1]) * (c[1] - a[1])
        )

    return (
        dot(a, b, c) == 0
        or dot(b, a, c) == 0
        or dot(c, a, b) == 0
    )
```

```c++
using P = pair<long long, long long>;

bool is_right_triangle(P a, P b, P c) {
    auto dot = [](P a, P b, P c) -> __int128 {
        __int128 x1 = b.first - (__int128)a.first;
        __int128 y1 = b.second - (__int128)a.second;
        __int128 x2 = c.first - (__int128)a.first;
        __int128 y2 = c.second - (__int128)a.second;
        return x1 * x2 + y1 * y2;
    };

    return dot(a, b, c) == 0 ||
           dot(b, a, c) == 0 ||
           dot(c, a, b) == 0;
}
```
