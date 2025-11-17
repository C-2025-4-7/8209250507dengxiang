#include <iostream>
#include <iomanip>  // 用于控制输出精度

using namespace std;

int main() {
    double fahrenheit, celsius;

    cout << "请输入华氏温度：";
    cin >> fahrenheit;

    celsius = (fahrenheit - 32) * 5.0 / 9.0;

    // 输出结果，保留两位小数
    cout << "对应的摄氏温度为：" << fixed << setprecision(2) << celsius << " ℃" << endl;

    return 0;
}
