#include <iostream>
using namespace std;

int main()
{

    for (int i = 1; i <= 5; i++)
    {
        char p = 'A';
        for (int j = 1; j <= i; j++)
        {
            cout << p;
            p = p + 1;
        }

        cout << endl;
    }

    return 0;
}