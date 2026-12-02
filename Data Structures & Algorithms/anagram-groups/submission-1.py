class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        groups = defaultdict(list)

        for word in strs:
            freq = [0] * 26
            for c in word:
                freq[(ord(c) - ord('a'))] += 1
            groups[tuple(freq)].append(word)

        res = []
        for _, group in groups.items():
            res.append(group)
        return res
        