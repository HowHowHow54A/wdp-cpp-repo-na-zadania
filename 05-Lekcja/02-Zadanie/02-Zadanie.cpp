#include <iostream>
using namespace std;

int main()
{
    int a = 0, b = 0, wynik = 0;
    char dzialanie = '+';
    int wybor;

    do
    {
        cout << "\n===== KALKULATOR =====" << endl;
        cout << "1. Zmiana pierwszej liczby" << endl;
        cout << "2. Zmiana drugiej liczby" << endl;
        cout << "3. Wybor dzialania" << endl;
        cout << "4. Wyswietlenie wyniku" << endl;
        cout << "5. Zakoncz program" << endl;
        cout << "Wybor: ";
        cin >> wybor;

        switch (wybor)
        {
        case 1:
            cout << "Podaj pierwsza liczbe: ";
            cin >> a;
            break;

        case 2:
            cout << "Podaj druga liczbe: ";
            cin >> b;
            break;

        case 3:
            cout << "Podaj dzialanie (+, -, *, /, %): ";
            cin >> dzialanie;
            break;

        case 4:
            switch (dzialanie)
            {
            case '+':
                wynik = a + b;
                break;

            case '-':
                wynik = a - b;
                break;

            case '*':
                wynik = a * b;
                break;

            case '/':
                if (b != 0)
                    wynik = a / b;
                else
                {
                    cout << "Nie mozna dzielic przez zero!" << endl;
                    break;
                }
                break;

            case '%':
                if (b != 0)
                    wynik = a % b;
                else
                {
                    cout << "Nie mozna dzielic przez zero!" << endl;
                    break;
                }
                break;

            default:
                cout << "Nieznane dzialanie!" << endl;
                break;
            }

            cout << "Wynik: " << wynik << endl;
            break;

        case 5:
            cout << "Koniec programu." << endl;
            break;

        default:
            cout << "Niepoprawny wybor!" << endl;
            break;
        }

    } while (wybor != 5);

    return 0;
}
