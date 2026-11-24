// 二叉树的最近公共祖先
// DFS+回溯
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


TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    TreeNode* ans = nullptr;

    function<int(TreeNode*)> dfs = [&](TreeNode* node) -> int {
        if (node == nullptr) return 0;

        int left = dfs(node->left);
        int right = dfs(node->right);

        // 由于判断当前节点是否是公共祖先需要左右子树的结果，所以采用后序遍历

        // 合并左右子树的状态
        int state = left | right;

        // 加入当前节点的状态
        if (node == p) state |= 1;
        if (node == q) state |= 2;

        // 第一次同时包含两个目标节点，加入ans==NULL就是确保深度最大
        if (state == 3 && ans == nullptr) {
            ans = node;
        }

        return state;
    };

    dfs(root);
    return ans;
}