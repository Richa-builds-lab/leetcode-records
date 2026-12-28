# Last updated: 12/28/2026, 7:42:33 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def hasPathSum(self, root: Optional[TreeNode], targetSum: int) -> bool:
        if root is None:
            return False
        
        # sum = 0

        s = deque()
        s.append((root,root.val))

        while s:
            node, sum = s.pop()

            if node.left is None and node.right is None:
                if sum==targetSum:
                    return True

            if node.left is not None:
                s.append((node.left, sum+node.left.val))

            if node.right is not None:
                s.append((node.right,sum+node.right.val))

        return False