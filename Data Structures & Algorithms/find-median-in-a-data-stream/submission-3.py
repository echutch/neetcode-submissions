class MedianFinder:

    def __init__(self):
        self.upper = [] # min heap
        self.lower = [] # max heap
        

    def addNum(self, num: int) -> None:
        if not self.lower or num > -self.lower[0]:
            heapq.heappush(self.upper, num)
        else:
            heapq.heappush(self.lower, -num)

        # rebalance as needed
        if len(self.upper) > len(self.lower) + 1:
            swap = heapq.heappop(self.upper)
            heapq.heappush(self.lower, -swap)
        elif len(self.lower) > len(self.upper) + 1:
            swap = heapq.heappop(self.lower)
            heapq.heappush(self.upper, -swap)

    def findMedian(self) -> float:
        if len(self.upper) > len(self.lower):
            return self.upper[0]
        elif len(self.lower) > len(self.upper):
            return -self.lower[0]
        else:
            return (self.upper[0] - self.lower[0]) / 2
        
        