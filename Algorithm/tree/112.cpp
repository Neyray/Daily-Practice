// 路径总和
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

bool hasPathSum(TreeNode* root, int targetSum) {
    if(root == nullptr) return false;

    // 当前节点的值从目标和中减去
    targetSum -= root->val;

    // 到达叶子节点，判断路径和
    if(root->left == nullptr && root->right == nullptr) {
        return targetSum == 0;
    }

    // 左右子树只要有一条符合要求即可
    return hasPathSum(root->left, targetSum) ||
           hasPathSum(root->right, targetSum);
}