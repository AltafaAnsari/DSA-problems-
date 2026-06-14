#include <iostream>
#include<algorithm>
using namespace std;

// bubble sorting
void bubble_sort(int ar[], int n){


    for(int i = n-1; i>=1; i--){
        int didswap =0;
        for(int j=0; j<i-1; j++){
            if(ar[j] > ar[j+1]) {
                swap(ar[j], ar[j+1]);
                didswap = 1;
            }
            
        }

        if (didswap == 0 ) break;        // by this we can reduce T.C.to 0(N) when the array is sorted.
    }
}

// selection sorting
void selection_sort(int ar[], int n){
    for(int i=0; i<n-1; i++){

    int min = i;

    for(int j=i; j<n; j++){
        if(ar[j] < ar[min])  min = j;
    }

    swap(ar[i], ar[min]);
}
}

// Insertion sort
void insertion_sort(int a[], int n){
    for(int i =0; i<n; i++){
        int j = i;
        while(j > 0 && a[j-1] > a[j]){
swap(a[j-1], a[j]);
j--;
        }
    }
}

int main(){
    int n;
    cin>>n;

    int a[n];
for(int i=0; i<n; i++) cin>>a[i];

// selection_sort(a, n);
// for(auto x:a) cout<<x<<" ";

// bubble_sort(a, n);
// for(auto x:a) cout<<x<<" ";

insertion_sort(a, n);
for(auto x:a) cout<<x<<" ";


    return 0;
}