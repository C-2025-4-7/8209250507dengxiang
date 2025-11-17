#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    const double price = 0.8;  // 每个苹果的价格
    int day = 1;               // 天数计数
    int current = 2;           // 第一天购买的数量
    double total_cost = 0;     // 总花费
    int total_count = 0;       // 总购买数量

    cout << "每天购买情况：" << endl;

    // 循环购买，直到当天购买量超过100为止
    while (current <= 100) {
        double cost = current * price;  // 当天花费
        total_cost += cost;             // 累计总花费
        total_count += current;         // 累计总数量

        cout << "第" << day << "天：购买" << current << "个，花费" << cost << "元" << endl;

        // 准备下一天：购买量是前一天的2倍
        current *= 2;
        day++;
    }

    // 计算并输出平均值（总花费 / 天数）
    int total_days = day - 1;  // 因为最后一次循环day多增了1
    double average = total_cost / total_days;

    cout << "\n总天数：" << total_days << "天" << endl;
    cout << "总购买苹果数：" << total_count << "个" << endl;
    cout << "总花费：" << total_cost << "元" << endl;
    cout << "每天平均花费：" << fixed << setprecision(2) << average << "元" << endl;

    return 0;
}