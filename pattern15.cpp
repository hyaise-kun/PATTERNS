#include <iostream>
using namespace std;

int main()
{

    for (int i = 0; i < 5; i++)
    {
        char p = 'A';
        for (int j = 0; j < 5 - i; j++)
        {
            cout << p;
            p = p + 1;
        }

        cout << endl;
    }

    return 0;
}