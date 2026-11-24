// 二叉树展开为链表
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

void flatten(TreeNode* root) {
    TreeNode* prev = nullptr;

    function<void(TreeNode*)> dfs = [&](TreeNode* node) {
        if (node == nullptr) return;

        dfs(node->right);
        dfs(node->left);

        // 将当前节点连接到已经构造好的链表
        node->right = prev;
        node->left = nullptr;

        prev = node;
    };

    dfs(root);
}