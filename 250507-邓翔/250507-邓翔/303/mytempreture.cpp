#include "mytempreture.h"
double cel_to_fah(double cel) {
	return cel * 9.0 / 5.0 + 32.0;
}
double fah_to_cel(double fah) {
	return (fah - 32.0) * 5.0 / 9.0;
}
