#include <iostream>
using namespace std;

// To find sum
int sum1(int n)
{
    if (n == 0) return 0;

    return n + sum1(n - 1);
}

int main()
{
    int n ;
    cin >> n;

    cout << sum1(n);

    return 0;
}