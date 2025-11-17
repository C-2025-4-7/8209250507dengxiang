#include <iostream>
using namespace std;

int main() {
    // 定义计数器：字母、空格、数字、其他字符
    int letters = 0, spaces = 0, digits = 0, others = 0;
    char c;

    cout << "请输入一行字符（按回车结束）：" << endl;

    // 循环读取字符，直到遇到换行符'\n'为止
    while ((c = cin.get()) != '\n') {  
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            letters++;
        }
        else if (c == ' ') {
            spaces++;
        }
        else if (c >= '0' && c <= '9') {
            digits++;
        }
        else {
            others++;
        }
    }
    cout << "英文字母个数：" << letters << endl;
    cout << "空格个数：" << spaces << endl;
    cout << "数字字符个数：" << digits << endl;
    cout << "其他字符个数：" << others << endl;

    return 0;
}