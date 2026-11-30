class Solution:
    def findOrder(self, numCourses: int, prerequisites: List[List[int]]) -> List[int]:
        adj = defaultdict(list)
        indeg = [0] * numCourses

        for u, v in prerequisites:
            adj[v].append(u)
            indeg[u] += 1

        queue = deque()
        for i in range(numCourses):
            if indeg[i] == 0:
                queue.append(i)

        ordering = []
        while queue:
            curr = queue.popleft()
            ordering.append(curr)

            for nei in adj[curr]:
                indeg[nei] -= 1
                if indeg[nei] == 0:
                    queue.append(nei)

        if len(ordering) == numCourses:
            return ordering
        else:
            return []