# Last updated: 12/28/2026, 7:42:38 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def maxDepth(self, root: Optional[TreeNode]) -> int:
        if root is None:
            return 0
        maxd = 0
        s = [(root,1)]

        while s:
            node, depth = s.pop()
            maxd = max(maxd,depth)

            if node.left is not None:
                s.append((node.left,depth +1))
            if node.right is not None:
                s.append((node.right,depth+1))
            
        return maxd