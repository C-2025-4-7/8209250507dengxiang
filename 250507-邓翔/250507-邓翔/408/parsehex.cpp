#include<iostream>
#include<cstring>
using namespace std;

int parseHex(const char* const hexString) {
	int decimal = 0;
	int length = strlen(hexString);
	for (int i = 0; i < length; i++) {
		char ch = hexString[i];
		int value = 0;
		if (isdigit(ch)) {
			value = ch - '0';
		}else if (isalpha(ch)) {
			ch = tolower(ch);
			value = 10 + (ch - 'a');
		}
		else {
			cout << "非法数字" << endl;
			return 0;
		}
		decimal = decimal * 16 + value;
	}
	return decimal;
}

int main() {
	char hexStr[100];
	cout << "请输入一个16进制字符串:";
	cin.getline(hexStr, 100);
	cout << "对应的十进制数为：" << parseHex(hexStr);
	return 0;
}