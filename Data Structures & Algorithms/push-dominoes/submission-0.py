class Solution:
    def pushDominoes(self, dominoes: str) -> str:
        n = len(dominoes)
        force = [0] * n
        curr = 0

        for i in range(n):
            c = dominoes[i]

            if c == "R":
                curr = n
            elif c == "L":
                curr = 0
            else:
                curr = max(curr - 1, 0)
            force[i] = curr

        curr = 0
        for i in range(n - 1, -1, -1):
            c = dominoes[i]

            if c == "R":
                curr = 0
            elif c == "L":
                curr = n
            else:
                curr = max(curr - 1, 0)
            force[i] -= curr
        
        res = ""
        for i in range(n):
            if force[i] > 0:
                res += "R"
            elif force[i] < 0:
                res += "L"
            else:
                res += "."
        return res


