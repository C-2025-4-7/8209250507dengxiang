#include <iostream>
using namespace std;
class Point {
private:
	int x;
	int y;
public:
	Point() :x(60), y(80) {}
	void setPoint(int i, int j) {
		x = 60 + i;
		y = 80 + j;
	}
	void display() {
		cout << "当前坐标值：(" << x << "," << y << ")" << endl;
	}
};

int main() {
	Point p;
	int x1, x2, y1, y2;
	cout << "初始坐标：";
	p.display();
	cin >> x1 >> y1;
	cout << "修改坐标（i="<<x1<<", j ="<< y1<<")";
	p.setPoint(x1, y1);
	p.display();
	cin >> x2 >> y2;
	cout << "修改坐标（i="<<x2<<", j ="<<y2<<"）";
	p.setPoint(x2, y2);
	p.display();

	return 0;
}