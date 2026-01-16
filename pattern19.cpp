#include <iostream>
using namespace std;

int main()
{
        int n;
        cin >> n;
        for (int i = 0; i < n / 2; i++)
        {
                for (int j = 0; j < (n / 2) - i; j++)
                {
                        cout << "*";
                }
                for (int k = 0; k < 2 * i; k++)
                {
                        cout << " ";
                }

                for (int j = 0; j < (n / 2) - i; j++)
                {
                        cout << "*";
                }
                cout << endl;
        }
        for (int i = 1; i <= n / 2; i++)
        {
                for (int j = 1; j <= i; j++)
                {
                        cout << "*";
                }

                for (int l = 0; l < n - (2 * i); l++)
                {
                        cout << " ";
                }
                for (int j = 1; j <= i; j++)
                {
                        cout << "*";
                }
                cout << endl;
        }

        return 0;
}
// for (int i = (n / 2) - 1; i >= 0; i--)
// {
//         for (int j = 0; j < (n / 2) - i; j++)
//                 cout << "*";

//         for (int k = 0; k < 2 * i; k++)
//                 cout << " ";

//         for (int j = 0; j < (n / 2) - i; j++)
//                 cout << "*";

//         cout << endl;
// }
