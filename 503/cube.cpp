#include <iostream>
using namespace std;

class Cube {
private:
	double length;
	double width;
	double height;
public:
	void setData() {
		cin >> length >> width >> height;
		if (length <= 0 || width <= 0 || height <= 0) {
			cout << "false!" << endl;
			length = 1;
			width = 1;
			height = 1;
		}
	}
	double calculateV() {
		return length * width * height;
	}
	void showV(int index) {
		double volume = calculateV();
		cout <<"cube"<<index<<":"<< volume << endl;
	}
};

int main() {
	Cube cube1, cube2, cube3;
	cout << "cube1:";
	cube1.setData();
	cout << "cube2:";
	cube2.setData();
	cout << "cube3:";
	cube3.setData();
	cout << "Με»ύ£Ί";
	cube1.showV(1);
	cube2.showV(2);
	cube3.showV(3);

	return 0;
}