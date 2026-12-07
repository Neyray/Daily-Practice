#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

vector<double> findRoots(double a, double b, double c, double d) {
    vector<double> ans;

    // 计算三次函数的值
    auto f = [&](double x) {
        return a*x*x*x + b*x*x + c*x + d;
    };

    // 枚举长度为1的区间
    for (int i = -100; i < 100; ++i) {
        double left = i;
        double right = i + 1;

        // 左端点恰好为零点
        if (f(left) == 0) {
            ans.push_back(left);
        }

        // 区间内部存在零点
        if (f(left) * f(right) < 0) {
            while (right - left > 1e-8) {
                double mid = (left + right) / 2;

                if (f(mid) == 0) {
                    left = right = mid;
                    break;
                }

                if (f(left) * f(mid) < 0) {
                    right = mid;
                } else {
                    left = mid;
                }
            }

            ans.push_back((left + right) / 2);
        }
    }

    // 单独检查最右端点
    if (f(100) == 0) {
        ans.push_back(100);
    }

    return ans;
}