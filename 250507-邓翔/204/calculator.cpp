#include <iostream>
using namespace std;

int main() {
    double num1, num2;  
    char op;

    cout << "请输入表达式（格式：数字 运算符 数字，例如 3 + 5）：";
    cin >> num1 >> op >> num2;

    // 根据运算符进行计算
    switch (op) {
    case '+':
        cout << num1 << " + " << num2 << " = " << num1 + num2 << endl;
        break;
    case '-':
        cout << num1 << " - " << num2 << " = " << num1 - num2 << endl;
        break;
    case '*':
        cout << num1 << " * " << num2 << " = " << num1 * num2 << endl;
        break;
    case '/':
        // 处理除法除数为0的情况
        if (num2 == 0) {
            cout << "错误：除数不能为0！" << endl;
        }
        else {
            cout << num1 << " / " << num2 << " = " << num1 / num2 << endl;
        }
        break;
    case '%':
        // 取余运算通常用于整数，这里先检查是否为整数
        if (num2 == 0) {
            cout << "错误：取模运算的除数不能为0！" << endl;
        }
        else if (num1 != (int)num1 || num2 != (int)num2) {
            cout << "错误：取模运算仅支持整数！" << endl;
        }
        else {
            cout << (int)num1 << " % " << (int)num2 << " = " << (int)num1 % (int)num2 << endl;
        }
        break;
    default:
        // 处理非法运算符
        cout << "错误：非法运算符 '" << op << "'，支持的运算符为 +、-、*、/、%" << endl;
    }

    return 0;
}