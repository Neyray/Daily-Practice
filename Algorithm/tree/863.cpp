// 二叉树中所有距离为 K 的结点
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

vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
    vector<TreeNode*> ancestors;
    vector<int> result;

    // 1. DFS + 回溯，找到从 root 到 target 的路径

    // 可以用bool来退出递归函数
    function<bool(TreeNode*)> findOld = [&](TreeNode* node) -> bool {
        if (node == nullptr) return false;

        ancestors.push_back(node);

        if (node == target) return true;

        // 左右子树有一个找到了说明ancestors已经更新，直接退出
        if (findOld(node->left) || findOld(node->right)) {
            return true;
        }

        ancestors.pop_back();
        return false;
    };

    findOld(root);

    // 2. 向下寻找指定距离的节点，禁止进入 block
    function<void(TreeNode*, int, TreeNode*)> dfs =
        [&](TreeNode* node, int height, TreeNode* block) {
            if (node == nullptr || node == block || height < 0)
                return;

            if (height == 0) {
                result.push_back(node->val);
                return;
            }

            dfs(node->left, height - 1, block);
            dfs(node->right, height - 1, block);
        };

    // 3. 从 target 开始，依次向祖先节点移动
    int m = ancestors.size();

    for (int i = m - 1; i >= 0; --i) {
        int distance = m - 1 - i;

        if (distance > k) break;

        TreeNode* block = (i == m - 1)
            ? nullptr : ancestors[i + 1];

        dfs(ancestors[i], k - distance, block);
    }

    return result;
}