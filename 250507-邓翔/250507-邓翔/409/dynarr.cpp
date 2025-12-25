#include<iostream>
using namespace std;

void sort(int*arr,int n){
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - 1; j++) {
			if (arr[j] > arr[j + 1])
			{
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

int main() {
	int n;
	cout << "请输入动态数组的元素个数：";
	cin >> n;
	if (n <= 0)
	{
		cout << "非法数据" << endl;
		return 1;
	}

	int* Arr = new int[n];
	if (Arr == nullptr) {
		cout << "错误";
		return 1;
	}
	cout << "请输入" << n << "个整数（空格隔开）：";
	for (int i = 0; i < n; i++)
	{	
		cin >> *(Arr + i);
	}
	cout << "排序前：";
	for (int i = 0; i < n; i++) {
		cout << *(Arr + i) << " ";
	}
	cout << endl;
	sort(Arr, n);
	cout << "排序后：";
	for (int i = 0; i < n; i++) {
		cout << *(Arr + i) << " ";
	}
	cout << endl;
	delete[]Arr;
	Arr = nullptr;
	return 0;
}