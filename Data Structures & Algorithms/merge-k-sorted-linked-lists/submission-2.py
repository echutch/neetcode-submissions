# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:    
    def mergeKLists(self, lists: List[Optional[ListNode]]) -> Optional[ListNode]:
        min_heap = []

        id = 0
        for lst in lists:
            if lst:
                min_heap.append((lst.val, id, lst.next))
                id += 1
        heapq.heapify(min_heap)

        merged = []
        head = ListNode(0)
        curr = head

        while min_heap:
            val, _, nxt = heapq.heappop(min_heap)

            new_node = ListNode(val)
            curr.next = new_node
            curr = curr.next

            if nxt:
                heapq.heappush(min_heap, (nxt.val, id, nxt.next))
                id += 1
        return head.next
            





        