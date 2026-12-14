#include <iostream>
using namespace std;
int main() {
	constexpr double pi = 3.141592653589793;
	double r;
	cout << "Podaj promien: ";
	cin >> r;
	cout << "Obwod = " << 2 * pi * r << endl;
	cout << "Pole = " << pi * r * r;	
	return 0;
}