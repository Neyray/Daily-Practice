// 从中序与后序遍历序列构造二叉树
#include <iostream>
#include <unordered_map>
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


TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
    int n = inorder.size();

    unordered_map<int, int> mp;
    for (int i = 0; i < n; ++i) {
        mp[inorder[i]] = i;
    }

    function<TreeNode*(int, int, int, int)> helper = [&](
        int inStart, int inEnd,
        int postStart, int postEnd
    ) -> TreeNode* {
        if (inStart > inEnd || postStart > postEnd)
            return nullptr;

        // 后序遍历的最后一个元素是根节点
        int rootVal = postorder[postEnd];
        TreeNode* root = new TreeNode(rootVal);

        int rootIndex = mp[rootVal];
        int leftSize = rootIndex - inStart;

        // 构造左子树
        root->left = helper(
            inStart, rootIndex - 1,
            postStart, postStart + leftSize - 1
        );

        // 构造右子树
        root->right = helper(
            rootIndex + 1, inEnd,
            postStart + leftSize, postEnd - 1
        );

        return root;
    };

    return helper(0, n - 1, 0, n - 1);
}