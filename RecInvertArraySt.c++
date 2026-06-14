// #include <iostream>
// #include<algorithm>
// using namespace std;


// void rev(int l, int a[], int r){   // using two variables l & r

//     if(l>=r)  return;

//     swap(a[l], a[r]);

//     rev(l+1,a, r-1);
// }


// int main(){

//     int a[5] = {1, 3, 7, 9, 4};

//     rev(0, a, 4);

//     for(int i=0; i<5; i++) cout<<a[i]<<" ";


//     return 0;
// }


#include <iostream>
#include<algorithm>
using namespace std;

void f(int i, int a[], int n){

    if(i>=n/2)  return;

    swap(a[i], a[n-i-1]);

    f(i+1,a, n);
}


int main(){

    int n;
    cin>>n;
    int arr[n];

    for(int i=0; i<n; i++) cin>>arr[i];

f(0, arr, n);

    for(int i=0; i<5; i++) cout<<arr[i]<<" ";


    return 0;
}