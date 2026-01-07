#include <iostream>
using namespace std;

class Student {
private:
	int num;
	float score;
public:
	Student(int n = 0, float s = 0) :num(n), score(s) {}
	int getNum()const {
		return num;
	}
	float getScore()const {
		return score;
	}
	void set() {
		cout << "请输入学号和成绩：";
		cin >> num >> score;
	}
};

	void max(Student *p, int n) {
		if (n <= 0) {
			cout << "null!" << endl;
			return;
		}
		Student* maxStud = p;
		float maxScore = p->getScore();
		for (int i = 1; i < n; i++) {
			float curScore = (p + i)->getScore();
			if (curScore > maxScore) {
				maxScore = curScore;
				maxStud = p + i;
			}
		}
		cout << "\n最高成绩:" << maxScore << endl;
		cout << "对应学号：" << maxStud->getNum() << endl;
	}

	int main() {
		Student studArr[5];
		cout << "请输入学生信息：" << endl;
		for (int i = 0; i < 5; i++) {
			cout << "第" << i + 1 << "个学生：";
			studArr[i].set();
		}
		max(studArr, 5);

		return 0;
	}
