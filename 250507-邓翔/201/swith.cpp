#include<iostream>
#include<cctype>
using namespace std;
int main()
{
	char ch;
	cout << "请输入一个字符：";
	cin >> ch;
	if (islower(ch)) {
		//如果是小写字母，转换为大写
		char upperCh = toupper(ch);
		cout << upperCh << endl;
	}
	else {
		int nextAscii = ch + 1;
		cout << nextAscii << endl;
	}
	return 0;
}