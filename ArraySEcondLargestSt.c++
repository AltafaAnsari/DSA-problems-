#include <iostream>
using namespace std;

int main()
{

    // brute solution -- 1st sort the array & then loop from n-2 to 0 to check for they are not similar to element at n-1 index & largest one. That would be 2nd largest

    int a[6] = {4, 5, 6, 8, 1, 5};

    // int large = a[0];

    // // below is better approach
    //     for(int i=0; i<6; i++){
    //         if(a[i] > large){         // T.C. = O(n)
    //             large = a[i];
    //         }
    //     }

    // int slarge = -1;

    //     for(int i=0; i<6; i++){              // T.C. = O(n)
    // if(a[i] > slarge && a[i] != large){  // total T.C. = o(n+n) = o)2n
    //     slarge = a[i];
    // }
    //     }

    //     cout<<slarge;

    // below is the optimal solution

    int large = a[0], slarge = -1; // assuming all elemnts are >0, if not then take slarge = INT_MIN

    for (int i = 0; i < 6; i++)
    {
        if (a[i] > large)          // take care that not do any thing with equal elements
        {
            slarge = large;            //T.C. = O(N)
            large = a[i];
        }

        else if(a[i] < large && a[i] > slarge){
slarge = a[i];
        }
    }

    cout << slarge;

    return 0;
}