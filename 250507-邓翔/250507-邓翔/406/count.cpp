#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int counts[26];char s[1000];

void count(const char s[], int counts[]) {
	for (int i = 0; i < 26;i++) {
		counts[i] = 0;
	}
	int len = strlen(s);
	for (int i = 0; i < len; i++){
		if (isalpha(s[i])) {
			if(s[i]<='Z') counts[s[i]-'A']++;
			else counts[s[i]-'a']++;
		}
	}
	for (int i = 0; i < 26; i++) {
		if (counts[i]) {
			cout << (char)('a' + i) << ":" << counts[i] << endl;
		}
	}
}

int main() {
	
	cout << "ÇëÊäÈëÒ»´®×Ö·û£º";
	cin.getline(s, 1000);
	count(s, counts);
	return 0;
}