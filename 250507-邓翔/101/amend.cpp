#include <iostream>
using namespace std;
int main()
{
	int k = 1;//未定义标识符k.
	int i = k + 1;
	cout << i++ << endl;
	i = 1;//i多次初始化
	cout << i++ << endl;
	cout << "Welcome to C++" << endl;
	return 0;
}
