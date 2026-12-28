# Last updated: 12/28/2026, 7:40:39 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def sumOfLeftLeaves(self, root: Optional[TreeNode]) -> int:
        if root.left is None and root.right is None:
            return 0
        
        q = []
        sum = 0
        q.append(root)

        while q:
            node = q.pop()
            if node.left is not None:
                q.append(node.left)
                if node.left.left is None and node.left.right is None:
                    sum+=node.left.val

            if node.right is not None:
                q.append(node.right)
        return sum