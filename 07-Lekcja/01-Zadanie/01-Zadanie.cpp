#include <iostream>
using namespace std;
int main() {
	cout << "Rozmiary:" << endl;
	cout << "Char: " << sizeof(char) << endl;
	cout << "Short: " << sizeof(short) << endl;
	cout << "Int: " << sizeof(int) << endl;
	cout << "Long: " << sizeof(long) << endl;
	cout << "Long long: " << sizeof(long long) << endl;
	cout << "Zakresy:" << endl;
	cout << "Najmniejszy Char: " << numeric_limits<char>::min() << endl;
	cout << "Najwiekszy Char: " << numeric_limits<char>::max() << endl;
	cout << "Najmniejszy Short: " << numeric_limits<short>::min() << endl;
	cout << "Najwiekszy Short: " << numeric_limits<short>::max() << endl;
	cout << "Najmniejszy Int: " << numeric_limits<int>::min() << endl;
	cout << "Najwiekszy Int: " << numeric_limits<int>::max() << endl;
	cout << "Najmniejszy Long: " << numeric_limits<long>::min() << endl;
	cout << "Najwiekszy Long: " << numeric_limits<long>::max() << endl;
	cout << "Najmniejszy Long Long: " << numeric_limits<long long>::min() << endl;
	cout << "Najwiekszy Long Long: " << numeric_limits<long long>::max() << endl;
	return 0;
}