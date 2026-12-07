#include <vector>
#include <algorithm>
using namespace std;

long long minDays(vector<int>& d) {
    long long ans = 0;
    int pre = 0;

    for (int cur : d) {
        // 当前区域比前一个区域更深，需要额外填充
        ans += max(0, cur - pre);

        // 更新前一个区域的深度
        pre = cur;
    }

    return ans;
}