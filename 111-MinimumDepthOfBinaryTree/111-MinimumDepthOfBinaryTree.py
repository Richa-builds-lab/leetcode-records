# Last updated: 12/28/2026, 7:42:36 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def minDepth(self, root: Optional[TreeNode]) -> int:
        if root is None:
            return 0
        
        # mind = 10000000

        s = deque()
        s.append((root,1))

        while s:
            node, depth = s.popleft()
            if node.left is None and node.right is None:
                return depth
            
            if node.left is not None:
                s.append((node.left,depth+1))
                
            if node.right is not None:
                s.append((node.right,depth+1))

        # return mind


        