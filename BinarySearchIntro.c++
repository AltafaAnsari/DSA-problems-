#include <iostream>
#include<vector>
using namespace std;

// // By loop
// int binarysearch(int n, vector<int> &arr, int target){
// int low = 0, high = n-1;

// while(low <= high){

// int mid = (low + high)/2;

// if (arr[mid] == target) {
//     return arr[mid];
//     }
// else if(arr[mid] < target) {
//     low = mid + 1;
// }
// else {
//     high = mid -1;
// }

// }
// return -1;
// }

// By Recursion
int binarysearch2(vector<int>&arr, int low, int high, int target){

    if(low > high) return -1;
    int mid = (low + high)/2;
    if(arr[mid] == target) return mid;
    else if(target > arr[mid]) return binarysearch2(arr, mid + 1, high, target);
    else return binarysearch2(arr, low, mid - 1, target);
}

int main(){
    int n, target;
    cin>>n>>target;
    
    vector<int> input(n);
    for(int i=0; i<n; i++){
        cin>>input[i];
    }

 //cout<<binarysearch(n, input, target);
 cout<<binarysearch2(input, 0,n-1, target);



    return 0;
}