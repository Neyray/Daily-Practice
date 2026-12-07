#include <vector>
using namespace std;

int countWays(vector<int>& a) {
    int ans = 0;

    for (int first = 0; first <= 1; ++first) {
        int pre = 0;
        int cur = first;
        bool valid = true;

        for (int num : a) {
            int next = num - pre - cur;

            if (next != 0 && next != 1) {
                valid = false;
                break;
            }

            pre = cur;
            cur = next;
        }

        // 最后一个递推出的格子必须为0
        if (valid && cur == 0) {
            ans++;
        }
    }

    return ans;
}