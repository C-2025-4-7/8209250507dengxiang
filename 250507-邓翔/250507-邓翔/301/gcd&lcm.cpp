#include <iostream>
using namespace std;
int GCD(int a,int b,int&lcm) {
	int m = a, n = b;
	while (n != 0) {
		int temp = n;
		n = m % n;
		m = temp;
	}
	int gcd = m;
	lcm = a * b / gcd;
	return gcd;
}
int main() {
	int a, b, g, l;
	cout << "请输入两个自然数";
	cin >> a >> b;
	g = GCD(a, b, l);
	cout << "最大公约数：" <<g<<endl;
	cout << "最小公倍数：" <<l<< endl;
	return 0;
}