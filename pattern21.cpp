#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == 0 || j == 0 || i == n - 1 || j == n - 1)
            {
                cout << "*";
            }
            else
                cout << " ";
        }

        cout << endl;
    }

    return 0;
}

//  for (int  i = 0; i < n; i++)
//      {
//         for (int  j = 0; j<(n-(2*i))/2; j++)
//         {
//             cout<<"*";
//         }
//         for (int  k= 0; k <2*i ; k++)
//         {
//                 cout<<" ";
//         }
//         for (int  j = 0; j<(n-(2*i))/2; j++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//      }
