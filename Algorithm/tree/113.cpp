// 路径总和 II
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


vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
    vector<vector<int>> ans;
    vector<int> path;

    function<void(TreeNode*, int)> dfs = [&](TreeNode* node, int target) {
        if (node == nullptr) return;

        path.push_back(node->val);
        target -= node->val;

        // 到达叶子节点，判断路径是否满足条件
        if (node->left == nullptr && node->right == nullptr) {
            if (target == 0) {
                ans.push_back(path);
            }
        }

        dfs(node->left, target);
        dfs(node->right, target);

        // 回溯，恢复路径
        path.pop_back();
    };

    dfs(root, targetSum);
    return ans;
}