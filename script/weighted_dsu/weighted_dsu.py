class WeightedDSU:
    def __init__(self, n: int = 0) -> None:
        self.n = n
        # 負の値は連結成分サイズのマイナス、非負の値は親の頂点番号
        self.parent_or_size = [-1] * n
        # pot[x] = weight(x) - weight(parent[x])（経路圧縮後は根からの差）
        self.pot = [0] * n

    def merge(self, a: int, b: int, w: int) -> int:
        """weight(b) - weight(a) = w となるように併合し、代表元を返す。"""
        ra = self.leader(a)
        rb = self.leader(b)
        if ra == rb:
            return ra

        if -self.parent_or_size[ra] < -self.parent_or_size[rb]:
            ra, rb = rb, ra
            a, b = b, a
            w = -w

        self.pot[rb] = w + self.pot[a] - self.pot[b]
        self.parent_or_size[ra] += self.parent_or_size[rb]
        self.parent_or_size[rb] = ra
        return ra

    def same(self, a: int, b: int) -> bool:
        return self.leader(a) == self.leader(b)

    def leader(self, a: int) -> int:
        pos = self.parent_or_size
        pot = self.pot
        path: list[int] = []
        while pos[a] >= 0:
            path.append(a)
            a = pos[a]
        # a が根になったので、下から順に根までの重みを累積して経路圧縮する
        acc = 0
        for x in reversed(path):
            acc += pot[x]
            pot[x] = acc
            pos[x] = a
        return a

    def size(self, a: int) -> int:
        return -self.parent_or_size[self.leader(a)]

    def weight(self, a: int) -> int:
        """leader(a) を 0 としたときの a の重み。"""
        self.leader(a)
        return self.pot[a]

    def diff(self, a: int, b: int) -> int:
        """same(a, b) が True のとき weight(b) - weight(a) を返す。"""
        return self.weight(b) - self.weight(a)

    def groups(self) -> list[list[int]]:
        leader_buf = [self.leader(i) for i in range(self.n)]
        mp: dict[int, list[int]] = {}
        for i, r in enumerate(leader_buf):
            mp.setdefault(r, []).append(i)
        return list(mp.values())
