#include <iostream>
using namespace std;
int main() {
	int numbers[10];
	int count = 0;
	cout << "请输入十个数" << endl;
	for (int i = 0; i < 10; i++) {
		int a;
		cin >> a;

		bool had = false;
		for (int j = 0; j <count; j++) {
			if (numbers[j] == a) {
				had = true;
				break;
			}
		}
		if (!had) {
			numbers[count] = a;
			count++;
		}
	}
	cout << "不同的数字有：";
	for (int i = 0; i < count; i++) {
		cout << numbers[i] << " ";
	}
	cout << endl;
	return 0;
}