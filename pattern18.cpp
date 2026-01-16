#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    char limit = 'A' + n - 1;
    for (int i = 1; i <= n; i++)
    {
        char ch = 'A' + n - i;

        for (char tr = ch; tr <= limit; tr++)
        {
            cout << tr << " ";
        }
        cout << endl;
    }

    return 0;
}