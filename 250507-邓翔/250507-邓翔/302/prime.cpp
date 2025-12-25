#include <iostream>
using namespace std;
bool is_prime(int num) {
	if (num <= 1)return false;
	if (num ==2)return true;
	for (int i = 3; i < num; i++) {
		if (num % i == 0) {
			return false;
		}
	}
	return true;
}
int main() {
	int count = 0;
	int num = 2;
	int primes[200];
	while (count < 200) {
		if (is_prime(num)) {
			primes[count] = num;
			count++;
		}
		num++;
	}
	cout << "前两百个素数：" << endl;
	for (int i = 0; i < 200; i++) {
		cout << primes[i];
		if ((i + 1) % 10 == 0) {
			cout << endl;
		}
		else {
			cout << " ";
		}
	}
	return 0;
}