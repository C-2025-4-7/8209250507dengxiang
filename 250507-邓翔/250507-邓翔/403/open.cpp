#include <iostream>
using namespace std;
int main() {
	bool lockers[101] = { false };
	for (int std = 1; std < 101; std++) {
		for (int locker = std; locker < 101; locker += std) {
			lockers[locker] = !lockers[locker];
		}
	}
	cout << "开着的柜子编号为：";
	int count = 0;
	for (int i = 1; i < 101; i++) {
		if (lockers[i]) {
			cout << i << " ";
			count++;
		}
	}
	return 0;
}