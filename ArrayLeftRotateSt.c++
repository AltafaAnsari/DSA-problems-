#include <iostream>
#include<algorithm>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

// // left rotate the array by 1 place.
// int main(){
//     int a[6] = {4, 5, 6, 8, 1, 5};
//                                      // T.C. = O(N) Space complexity = O(1) of extra space but we are using O(n) to solve the problem
// int temp = a[0];
//     for(int i=1; i<6; i++){
// a[i-1] = a[i];
//     }

//     a[5] = temp;

//     for(int i=0; i<6; i++){
//         cout<<a[i]<<" ";
//     }
//     return 0;
// }

// // left rotate the array by d places.

// int main(){
//     int a[6] = {4, 5, 6, 8, 1, 5};
//                                      // T.C. = O(2N+D) Space complexity = O(N)

// int d;
// cin>>d;

// vector<int> in;

// if(d > 6){
//     d = d % 6; // 6 is size of array.
// }
// for(int i=0; i<6; i++){

//     if(i < d){
// in.push_back(a[i]);
//     }
//     else{
//         a[i-d] = a[i];
//     }
// }

// for(int i=0; i<in.size(); i++){
// a[i+d] = in[i];
// }

// for(int i=0; i<6; i++){
//     cout<<a[i]<<" ";
// }
//     return 0;
// }



// optimal solution --- bcs space complexity = O(1)

void leftreverse(int a[], int n, int d){
reverse(a, a+d);          //T.C. = O(d)
reverse(a+d, a+n);          // T.C. = O(n-d)
reverse(a, a+n);            // T.C = O(n)

}                        // total T.C. = O(2N)

int main(){
   
    int a[6] = {4, 5, 6, 8, 1, 5};

int d;
cin>>d;

leftreverse(a, 6, d);
for(auto x:a) cout<<x<<" ";
    return 0;
}