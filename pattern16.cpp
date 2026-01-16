#include <iostream>
using namespace std;

int main()
{
    char p = 'A';

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << p;
        }
        p = p + 1;
        cout << endl;
    }

    return 0;
}