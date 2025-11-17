#include <iostream>
using namespace std;
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;  // 余数赋给b
        a = temp;   // 原来的b赋给a
    }
    return a;
}
int lcm(int a, int b) {
    return (a / gcd(a, b)) * b;  // 先除后乘，避免a*b可能导致的整数溢出
}

int main() {
    int a, b;

    // 输入两个正整数（包含输入合法性检查）
    cout << "请输入两个正整数：";
    cin >> a >> b;

    // 检查输入是否为正整数
    if (a <= 0 || b <= 0) {
        cout << "错误：请输入正整数！" << endl;
        return 1;  // 异常退出
    }

    // 计算并输出结果
    int commonDivisor = gcd(a, b);
    int commonMultiple = lcm(a, b);

    cout << "最大公约数：" << commonDivisor << endl;
    cout << "最小公倍数：" << commonMultiple << endl;

    return 0;
}