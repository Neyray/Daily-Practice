// 二叉树的完全性检验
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

bool isCompleteTree(TreeNode* root) {
    queue<TreeNode*> q;
    q.push(root);

    bool flag = false;

    while(!q.empty()) {
        TreeNode* node = q.front();
        q.pop();

        if(node == nullptr) {
            flag = true;
            continue;
        }

        // 出现空节点后又出现非空节点
        if(flag) return false;

        q.push(node->left);
        q.push(node->right);
    }

    return true;
}