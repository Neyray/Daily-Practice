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

    function<bool(TreeNode*, int)> dfs = [&](TreeNode* node, int sum) {
        if(node == nullptr) return false;

        sum += node->val;

        // 必须在叶子节点判断
        if(node->left == nullptr && node->right == nullptr) {
            return sum == targetSum;
        }

        return dfs(node->left, sum) ||
               dfs(node->right, sum);
    };

    return dfs(root, 0);
}