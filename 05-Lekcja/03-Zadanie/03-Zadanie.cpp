#include <iostream>
using namespace std;

int main()
{
    int ranga;

    cout << "Wybierz range:\n";
    cout << "1. Poddany\n";
    cout << "2. Giermek\n";
    cout << "3. Rycerz\n";
    cout << "4. Mag\n";
    cout << "5. Krolowa\n";
    cout << "Wybor: ";
    cin >> ranga;

    switch (ranga)
    {
    case 5:
        cout << "Moze wydawac rozkazy.\n";
        [[fallthrough]];

    case 4:
        cout << "Moze rozmawiac z wladca.\n";
        [[fallthrough]];

    case 3:
        cout << "Moze wejsc do zamku i przyjac giermka.\n";
        [[fallthrough]];

    case 2:
        cout << "Moze wejsc na dziedziniec.\n";
        [[fallthrough]];

    case 1:
        cout << "Moze oddac hold wladcy.\n";
        break;

    default:
        cout << "Nieprawidlowa ranga!\n";
        break;
    }

    return 0;
}
