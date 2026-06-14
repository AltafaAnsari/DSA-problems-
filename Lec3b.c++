#include <iostream>
using namespace std;

int main()
{

    // Side triangle

    int n;
    cout << "Enter n:";
    cin >> n;

    for (int i = 0; i < 2*n-1; i++)
    {

        if (i <= n)
        {
            for (int j = 0; j <= i; j++)
            {
                cout << "*";
            }
        }

        else
        {
            for (int k = 0; k < 2*n-(i+1); k++)
            {
                cout << "*";
            }
        }

        cout << endl;
    }

    return 0;
}