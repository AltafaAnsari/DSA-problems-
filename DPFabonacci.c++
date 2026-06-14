#include<bits/stdc++.h>
using namespace std;

// -------------Below is memoisation solution-----------
// int f(int n, vector<int> &dp)  // T.C = O(N)---linear traversal, S.C. = O(N)--stack space + O(N)---dp array
// {
//     if(n <= 1) return n;

//     if(dp[n] != -1) return dp[n];

//     return dp[n] = f(n-1, dp) + f(n-2, dp);
// }
// int main()
// {
//     // #ifndef ONLINE_JUDGE  // checks if macro(ONLINE_JUDGE) is defined or not
//     // // If not defined, it means we are running the code locally
//     // freopen("input.txt", "r", stdin); // redirect standard input to input.txt, it will read input from input.txt
//     // // If defined, it means we are running the code on an online judge
//     // freopen("output.txt", "w", stdout);// redirect standard output to output.txt
//     // #endif

//     int n;
//     cin>>n;
//     vector<int> dp(n+1, -1);
//     cout<< f(n, dp);
//     return 0;
// }

// Below is tabulation with less S.C.-----

int main()
{
    int n;
    cin>>n;

    int prev = 1, prev2 = 0, curi;

    for(int i=2; i<=n; i++)
    {
        curi = prev + prev2;
        prev2 = prev;
        prev = curi;
    }
cout<<"Fabbonacci of n is: "<<prev;
    return 0;
}