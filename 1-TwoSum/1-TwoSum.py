# Last updated: 12/28/2026, 7:44:13 PM
class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        nums_indexed = [(val,i) for i, val in enumerate(nums)]
        nums_indexed.sort()
        left =0
        right = len(nums_indexed)-1

        while left<right:
            currentSum = nums_indexed[left][0]+nums_indexed[right][0]
            if currentSum == target:
                return [nums_indexed[left][1], nums_indexed[right][1]]
            
            if currentSum < target:
                left +=1
            else:
                right -= 1

        return []