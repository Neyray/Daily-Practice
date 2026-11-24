// 二叉树的直径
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

int diameterOfBinaryTree(TreeNode* root) {
    int ans = 0;

    function<int(TreeNode*)> getHeight = [&](TreeNode* node) {
        if(node == nullptr) return 0;

        int left = getHeight(node->left);
        int right = getHeight(node->right);

        // 更新经过当前节点的最长路径
        ans = max(ans, left + right);

        // 返回当前子树高度
        return 1 + max(left, right);
    };

    getHeight(root);

    return ans;
}