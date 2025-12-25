#include<iostream>
using namespace std;
int peach(int day) {
	if (day == 10) {
		return 1;
	}
	return (peach(day + 1) + 1) * 2;
}
int main(){
	cout << "第一天摘了桃子" << peach(1) << "个" << endl;
	
	return 0;
}