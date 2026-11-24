// 从前序与中序遍历序列构造二叉树
#include <iostream>
#include <vector>
#include <functional>
#include <queue>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
    function<TreeNode*(int, int, int, int)> helper = [&](
        int preStart, int preEnd,
        int inStart, int inEnd
    ) -> TreeNode* {
        if (preStart > preEnd || inStart > inEnd)
            return nullptr;

        int rootVal = preorder[preStart];
        TreeNode* root = new TreeNode(rootVal);

        int rootIndex = inStart;

        while (rootIndex <= inEnd) {
            if (inorder[rootIndex] == rootVal) break;
            rootIndex++;
        }

        int leftSize = rootIndex - inStart;

        root->left = helper(
            preStart + 1, preStart + leftSize,
            inStart, rootIndex - 1
        );

        root->right = helper(
            preStart + leftSize + 1, preEnd,
            rootIndex + 1, inEnd
        );

        return root;
    };

    int n = preorder.size();
    return helper(0, n - 1, 0, n - 1);
}