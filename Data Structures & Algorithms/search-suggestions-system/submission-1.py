class Solution:
    def suggestedProducts(self, products: List[str], searchWord: str) -> List[List[str]]:
        products.sort()

        res = []
        prefix = ""
        for c in searchWord:
            prefix += c
            curr = []

            l, r = 0, len(products) - 1
            while l <= r:
                mid = (l + r) // 2

                if products[mid] >= prefix:
                    r = mid - 1
                else:
                    l = mid + 1

            idx = l
            while idx < len(products) and idx < l + 3 and products[idx].startswith(prefix):
                curr.append(products[idx])
                idx += 1
            res.append(curr)
        return res
            
            
