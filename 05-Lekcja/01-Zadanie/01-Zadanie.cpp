#include <iostream>
using namespace std;

int main() {
	int x, y;
	char z;
	cout << "Pierwsza liczba: ";
	cin >> x;
	cout << "Druga liczba: ";
	cin >> y;
	cout << "Operacja (+,-,*,/,%): ";
	cin >> z;
	switch (z)
	{
		case '+':
			cout << x + y;
			break;
		case '-':
			cout << x - y;
			break;
		case '*':
			cout << x * y;
			break;
		case '/':
			if (y == 0) {
				cout << "Nie mozna dzielic przez 0!";
				break;
			}
			cout << static_cast<double>(x) / y;
			break;
		case '%':
			if (y == 0) {
				cout << "Nie mozna dzielic przez 0!";
				break;
			}
			cout << x % y;
	}
	return 0;
}