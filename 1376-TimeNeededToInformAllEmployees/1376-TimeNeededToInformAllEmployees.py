# Last updated: 12/28/2026, 7:39:54 PM
class Solution:
    def numOfMinutes(self, n: int, headID: int, manager: List[int], informTime: List[int]) -> int:
        
        subordinates = defaultdict(list)

        for i in range(n):
            if manager[i]!=-1:
                subordinates[manager[i]].append(i)

        q = deque()
        q.append((headID,0))
        tt = 0

        while q:
            empId, time_taken = q.popleft()
            tt = max(tt, time_taken)
            for subordinate in subordinates[empId]:
                q.append((subordinate, time_taken + informTime[empId]))

        return tt