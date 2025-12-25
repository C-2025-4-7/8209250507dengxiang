#include <iostream>
using namespace std;

int indexof(const char* s1, const char* s2) {
	if (!s1 || !s2)return -1;
	if (*s1 == '\0')return 0;
	const char* start = s2;
	while (*s2) {
		const char* p1 = s1;
		const char* p2 = s2;
		while(*p1 && *p2 && *p1 == *p2) {
			p1++;
			p2++;
		}
		if (*p1 == '\0') {
			return s2 - start;
		}
		s2++;
	}
	return -1;
}
int main() {
	char s1[100], s2[100];
	cout << "ÇëÊäÈëµÚÒ»´®×Ö·û£º";
	cin.getline(s1, 100);
	cout << "ÇëÊäÈëµÚ¶ş´®×Ö·û£º";
	cin.getline(s2, 100);
	int index = indexof(s1, s2);
	cout << "indexof(" << s1 << "," << s2 << ")" << "is:" << index;
	return 0;
}