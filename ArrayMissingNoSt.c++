#include <iostream>
#include <vector>
using namespace std;

int bruteSolution(int a[], int n)       // worst case T.C. = O(N*N) 1st N  for 1st loop & 2nd N for 2nd loop, this may vary, S.C. = O(1)
{
    for (int i = 1; i <= n; i++)
    {
        int b = 0;
        for (int j = 0; j < n - 1; j++)
        {
            if (a[j] == i)
            {
                b = 1;
                break;
            }
        }

        if (b == 0)
        {
            return i;
        }
    }
}

// Better solution(by hashing)
int betterSolution(int a[], int n){         // T.C. = O(N+N) S.C. = O(N) , a swe are using hashing array in extra
    int hash[n+1] = {0};

    for(int i=0; i<n; i++){
        hash[a[i]] =1;
    }

    for(int i=1; i<=n; i++){
        if(hash[i] == 0)  return i;
    }
}

int optimizeSolution1(int a[], int n){
    int x = (n * (n+1)) / 2;

    int y=0;
    for (int i=0; i<n-1; i++){
        y += a[i];
    }

    return x-y;
}

int optimalSolution2(int a[], int n){
    int xor1 = 0, xor2 = 0;

    int x = n-1;

    for(int i=0; i<x; i++){
        xor2 = xor2 ^ a[i];
        xor1 = xor1 ^ (i+1);
    }

    xor1 = xor1 ^ n;
    return xor1 ^ xor2;
}

int main()
{
    int n;
    cin >> n;

    int a[n - 1] = {1, 2, 5, 4};

    //cout<<bruteSolution(a, n)<<endl;
   // cout<<betterSolution(a, n)<<endl;
//cout<<optimizeSolution1(a, n)<<endl;
cout<<optimalSolution2(a, n)<<endl;


    return 0;
}