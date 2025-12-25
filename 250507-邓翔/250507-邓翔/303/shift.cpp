#include <iostream>
#include <iomanip>
#include<cmath>
#include "mytempreture.h"

double round2(double a) {
	return round(a * 100.0) / 100.0;
}
using namespace std;
int main(){
	cout << "Celsius\t\tFahrenheit\t|\tFahrenheit\tCelsius" << endl;
	cout << "----------------------------------------------------------------" << endl;

	for (int i = 0; i <= 9; i++) {
		double cel = 40.0 - i;
		double fah = cel_to_fah(cel);
		double fa = 120.0 - i * 10.0;
		double ce = fah_to_cel(fa);
		cout << cel << "\t\t";
		cout << round2(fah) << "\t\t|\t";
		cout << fa << "\t\t";
		cout << round2(ce) << endl;
	}
	return 0;
}