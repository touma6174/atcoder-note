class SparseTable:
    def __init__(self, A, op=min):
        self.N = len(A)
        self.op = op

        self.log = [0] * (self.N + 1)
        for i in range(2, self.N + 1):
            self.log[i] = self.log[i // 2] + 1

        self.st = [A[:]]

        k = 1
        while (1 << k) <= self.N:
            prev = self.st[-1]
            half = 1 << (k - 1)
            length = 1 << k

            cur = [
                op(prev[i], prev[i + half])
                for i in range(self.N - length + 1)
            ]

            self.st.append(cur)
            k += 1

    def query(self, l, r):
        """Returns op(A[l:r])."""
        assert 0 <= l < r <= self.N

        k = self.log[r - l]
        length = 1 << k

        return self.op(
            self.st[k][l],
            self.st[k][r - length]
        )

# 使用例
A = [5, 2, 7, 1, 6, 3, 8, 4]

st_min = SparseTable(A)
st_max = SparseTable(A, max)

print(st_min.query(1, 7))  # 1
print(st_max.query(1, 7))  # 8
