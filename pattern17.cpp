#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "enter number:\n";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        // char start = 'A';
        // space
        for (int j = 1; j < n - i; j++)
        {
            cout << " ";
        }

        for (int j = 0; j < 2 * i + 1; j++)
        {
            cout << start;
            if (j == i)
            {
                for (char c = start - 1; c >= 'A'; c--)
                {
                    cout << c;
                }
                break;
            }

            else
            {
                start++;
            }
        }

        cout << endl;
    }

    return 0;
}

// gpt version
// #include <iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cin >> n;

//     for (int i = 0; i < n; i++)
//     {
//         // spaces
//         for (int s = 1; s < n - i; s++)
//             cout << " ";

//         // increasing
//         for (char ch = 'A'; ch <= 'A' + i; ch++)
//             cout << ch;

//         // decreasing
//         for (char ch = 'A' + i - 1; ch >= 'A'; ch--)
//             cout << ch;

//         cout << endl;
//     }
// }
// inside the first loop
// second method

//   char ch ='A';
//             int breakpoint =(2*i+1)/2;
//         for (int  j= 0; j < 2*i+1; j++)
//         {
//             cout<<ch;
//     if (j<=breakpoint) ch++;
//     else ch--;
//         }