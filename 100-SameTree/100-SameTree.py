# Last updated: 12/28/2026, 7:42:41 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def isSameTree(self, r1: Optional[TreeNode], r2: Optional[TreeNode]) -> bool:
        if r1 is None and r2 is None:
            return True

        if r1 is None or r2 is None:
            return False

        return (r1.val == r2.val and
                self.isSameTree(r1.left, r2.left) and
                self.isSameTree(r1.right, r2.right))
