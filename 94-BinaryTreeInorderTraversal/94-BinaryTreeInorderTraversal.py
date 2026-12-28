# Last updated: 12/28/2026, 7:42:44 PM
# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def inorderTraversal(self, root: Optional[TreeNode]) -> List[int]:
        stack = []
        ans = []
        node = root

        while node is not None or len(stack) > 0:
            while node is not None:
                stack.append(node)
                node = node.left

            node = stack.pop()
            ans.append(node.val)

            node = node.right

        return ans

