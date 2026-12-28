# Last updated: 12/28/2026, 7:42:05 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def preorderTraversal(self, root: Optional[TreeNode]) -> List[int]:
        res = []
        
        if root is None:
            return res
        
        q = []
        q.append(root)

        while q:
            # qlen = len(q)
            # for _ in range(qlen):
            node = q.pop()

            res.append(node.val)
            
            if node.right is not None:
                q.append(node.right)
            if node.left is not None:
                q.append(node.left)
                
        return res