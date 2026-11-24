// 二叉树中的最大路径和
#include <iostream>
#include <vector>
#include <functional>
#include <climits>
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


int maxPathSum(TreeNode* root) {
    int ans = INT_MIN;

    function<int(TreeNode*)> dfs = [&](TreeNode* node) -> int {
        if (node == nullptr) return 0;

        // 左右子树提供的最大路径贡献
        int left = max(0, dfs(node->left));
        int right = max(0, dfs(node->right));

        // 以当前节点为最高点，更新全局最大路径和
        ans = max(ans, left + right + node->val);

        // 向父节点返回最大单侧路径和
        return node->val + max(left, right);
    };

    dfs(root);
    return ans;
}