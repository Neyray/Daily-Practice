// 平衡二叉树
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

bool isBalanced(TreeNode* root) {
    function<int(TreeNode*)> getHeight = [&](TreeNode* node) {
        if(node == nullptr) return 0;

        int left = getHeight(node->left);
        int right = getHeight(node->right);

        // 左右子树存在不平衡
        if(left == -1 || right == -1) return -1;

        // 当前节点不平衡
        if(abs(left - right) > 1) return -1;

        // 返回当前子树高度
        return 1 + max(left, right);
    };

    return getHeight(root) != -1;
}