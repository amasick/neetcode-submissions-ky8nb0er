# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    currDia=0
    def maxDepth(self,root)->int:
        if root is None:
            return 0
        return 1+max(self.maxDepth(root.left),self.maxDepth(root.right))

    def diameterOfBinaryTree(self, root: Optional[TreeNode]) -> int:
        if root is None:
            return 0
        
        if root.left is not None:
            self.diameterOfBinaryTree(root.left)
        if root.right is not None:
            self.diameterOfBinaryTree(root.right)
        self.currDia=max(self.currDia,self.maxDepth(root.left)+self.maxDepth(root.right))

          
       

       

        return self.currDia

        