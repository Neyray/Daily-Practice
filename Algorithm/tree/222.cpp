// 完全二叉树的节点个数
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

int countNodes(TreeNode* root) {
    if(root == nullptr) return 0;

    int left = 0, right = 0;

    TreeNode* p = root;
    while(p != nullptr) {
        left++;
        p = p->left;
    }

    p = root;
    while(p != nullptr) {
        right++;
        p = p->right;
    }

    // 左右高度相同，说明当前子树是满二叉树
    if(left == right) {
        return (1 << left) - 1;
    }

    // 否则递归计算左右子树节点数量
    return 1 + countNodes(root->left)
             + countNodes(root->right);
}