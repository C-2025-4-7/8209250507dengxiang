#include <iostream>
using namespace std;
void bubblesort(double list[]) {
	bool changed = true;
	do {
		changed = false;
		for (int j = 0; j < 9; j++) {
			if (list[j] > list[j + 1]) {
				double temp = list[j];
				list[j] = list[j + 1];
				list[j + 1] = temp;
				changed = true;
			}
		}
	} while (changed);
}
int main() {
	double numbers[10];
	cout << "请输入10个双精度数字：" << endl;
	for (int i = 0; i < 10; i++) {
		cin >> numbers[i];
	}
	bubblesort(numbers);
	for (int i = 0; i < 10; i++) {
		cout << numbers[i] << " ";
	}
	cout << endl;
	return 0;
}