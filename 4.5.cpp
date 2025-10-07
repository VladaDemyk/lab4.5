#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>
using namespace std;

int main()
{
    double x, y, R;
    cout << " R: ";
    cin >> R;

    srand((unsigned)time(NULL));

    // 10 точок, введених користувачем
    for (int i = 0; i < 10; i++)
    {
        cout << "\nx = "; cin >> x;
        cout << "y = "; cin >> y;

        if ((x * x + (y - R) * (y - R) <= R * R) ||        // коло
            (x >= 0 && x <= 2 * R && y >= -R && y <= 0))   // прямокутник
        {
            cout << "yes" << endl;
        }
        else
        {
            cout << "no" << endl;
        }
    }

    cout  << endl << fixed;

    // 10 випадкових точок
    for (int i = 0; i < 10; i++)
    {
        x = 4.0 * R * rand() / RAND_MAX - 2.0 * R;
        y = 4.0 * R * rand() / RAND_MAX - 2.0 * R;

        if ((x * x + (y - R) * (y - R) <= R * R) ||
            (x >= 0 && x <= 2 * R && y >= -R && y <= 0))
        {
            cout << setw(8) << setprecision(4) << x << " "
                << setw(8) << setprecision(4) << y << " yes" << endl;
        }
        else
        {
            cout << setw(8) << setprecision(4) << x << " "
                << setw(8) << setprecision(4) << y << " no" << endl;
        }
    }

    return 0;
}
